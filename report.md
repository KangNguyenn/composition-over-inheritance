# Composition over Inheritance

<!-- Add your name, student ID, course and submission date. -->

## Part 1 – Fundamental Concepts

### 1. Inheritance

Inheritance defines a derived class in relation to an existing base class. In C++, a derived object contains a base-class subobject. With public inheritance, callers can pass the derived object by reference or pointer where a base reference or pointer is expected. If the base declares a virtual operation, each derived type can provide its own implementation and callers can invoke it through the common base type. This solves the problem of writing one caller for several kinds of object. A base class can also share implementation across its subclasses, which reduces duplication when that shared behavior belongs to the whole hierarchy. These are separate benefits. An abstract base can provide a common interface even when the derived classes share no implementation. [1, C.121 and C.129] [2]

**IS-A** describes a relationship between types. For example, a `Circle` is a `Shape` if it can honor the operations promised by the `Shape` interface. Suppose `Shape::area()` promises a non-negative area for every valid shape. A function written against `const Shape&` should be able to call `area()` with a valid `Circle` and still rely on that promise. The compiler can check that `Circle` publicly derives from `Shape`. Whether `Circle` preserves the promised behavior is a design question. [2] [5, §1]

The main cost of implementation inheritance is that subclasses can come to rely on protected state or on how the base implements and orders its calls. For example, an override might record a log entry whenever a base operation calls a virtual hook. If a base revision changes how often that hook runs, the subclass can log duplicates even though the public method signatures stay the same. This is one way the fragile base class problem can arise. [1, C.133] [4]

### 2. Composition

Composition builds an object out of other objects and assigns each part a specific job. In C++, the simplest form is a data member. A `ReportExporter` can contain a `CsvFormatter` and call it to turn rows into CSV text. The exporter decides when to export, and the formatter decides how to encode the rows. This is a **HAS-A** relationship. The exporter has a formatter and delegates a task to it. A second class can reuse the same formatting implementation by using the formatter through its own public interface. [1, C.120] [3]

If the output format has to vary, the exporter can work with a formatter interface and receive a CSV or JSON implementation. This makes format selection a decision for the code that constructs or configures the exporter. The choice can change at runtime if the exporter supports replacing the collaborator. A formatter stored directly as a concrete member provides reuse with fewer moving parts when the format is fixed. A replaceable design adds an interface and requires a decision about the collaborator's lifetime. [1, C.120 and C.122] [6, “Solution” and “Pros and Cons”]

### 3. Composition vs. Inheritance

The table compares public inheritance used for shared behavior or polymorphism with composition that delegates to collaborators. Each comparison depends on what the application needs to change. The design reasoning draws on the C++ guidelines, the behavioral definition of subtyping, the fragile base class study, and the Strategy pattern. [1] [4] [5] [6]

| Criterion | Inheritance | Composition |
|---|---|---|
| Code reuse | Derived classes can reuse a base implementation directly when they share the same behavior and contract. | Unrelated classes can call the same collaborator, allowing reuse across type hierarchies. |
| Coupling | A derived class depends on the base contract. Overrides may also depend on protected state or on when the base calls them. | A class depends on the collaborator's interface and on any behavior it assumes. A small interface limits what callers need to know. |
| Flexibility | A caller can select a different derived object at runtime, while the base classes of any given concrete type are fixed in its declaration. | An object can be configured with different collaborators and can replace them at runtime if its interface and lifetime rules support replacement. |
| Extensibility | A new subtype can use existing base-typed callers. Independent features can require many subclasses when each combination is represented by a distinct type. | Independent parts can be added and combined, with assembly or configuration code choosing which combinations are used. |
| Maintainability | A shared fix can benefit every subtype, while a change to a base hook can affect several overrides and require broader regression testing. | Changes to a collaborator can stay local while its contract holds, although extra delegation can make the overall control flow harder to trace. |
| Testing | A common contract test can run against each subtype. An override that relies on inherited behavior may need tests that exercise both together. | An injected collaborator can be replaced with a test double, and its real implementation can be tested separately. Integration tests still check how the parts work together. |

### 4. Composition over Inheritance

Prefer composition when the goal is to reuse a service or vary a behavior independently of the rest of the object. Start by asking whether the class only needs to call another object's operations. If so, store or receive that object and delegate the work. For example, adding a new export format can mean implementing another formatter. That design avoids making format-specific subclasses of the exporter and reduces the chance that a change in export workflow will break formatting code. It also avoids a subclass for every combination if another independent choice, such as the output destination, is introduced later. [1, C.120 and C.129] [3] [4] [6]

Public inheritance fits a genuine type hierarchy when each subtype can honor the base contract and callers benefit from treating those subtypes uniformly. The exporter example can use both techniques. `CsvFormatter` and `JsonFormatter` can implement a common `Formatter` interface through public inheritance, while the exporter uses a formatter through composition. For a single fixed format, a concrete member can be sufficient. The choice depends on which behavior needs to vary and which promises should stay stable. [1, C.120–C.122 and C.129] [5] [6]

## Part 2 – Practical Examples

### 1. Example 1

### 2. Example 2

### 3. Example 3

<!-- Use three different domains and at least one original scenario. For each: scenario, inheritance design, limitations, composition design, and comparison. Include actual source code and console output for at least one example. -->

## Part 3 – Design Problems and Refactoring

### 1. Design problems

<!-- Discuss at least three problems from the assignment. References [3]–[5] are starting points. -->

### 2. Before and after refactoring

<!-- Include the original design, evidence, code, a class diagram where appropriate, and at least one added cost. -->

## Part 4 – Critical Thinking and Trade-offs

### 1. Is composition always better?
### 2. Disadvantages of composition
### 3. Excessive composition
### 4. When inheritance fits
### 5. Strategy and Decorator
### 6. Open/Closed Principle and Dependency Inversion Principle

<!-- Develop your own arguments with examples. Start with references [1] and [6]–[9]. -->

## Part 5 – Personal Conclusion

## References

[1] Bjarne Stroustrup and Herb Sutter (eds.). *C++ Core Guidelines*. 2015–present. [Standard C++ Foundation](https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines#c-hier-class-hierarchies-oop).

[2] cppreference.com contributors. “Derived classes.” n.d. [cppreference](https://en.cppreference.com/cpp/language/derived_class).

[3] Martin Fowler. “Replace Superclass with Delegate.” *Refactoring*, 2nd ed., 2018. [Refactoring catalog](https://refactoring.com/catalog/replaceSuperclassWithDelegate.html).

[4] Leonid Mikhajlov and Emil Sekerinski. “A Study of the Fragile Base Class Problem.” *ECOOP*, 1998. [Full text](https://www.researchgate.net/publication/248590657_A_Study_of_the_Fragile_Base_Class_Problem).

[5] Barbara H. Liskov and Jeannette M. Wing. “A Behavioral Notion of Subtyping.” *ACM TOPLAS* 16(6), 1994, pp. 1811–1841. [Author-hosted PDF](https://www.cs.cmu.edu/~wing/publications/LiskovWing94.pdf).

[6] Refactoring.Guru. “Strategy.” n.d. [Illustrated article](https://refactoring.guru/design-patterns/strategy).

<!-- Add references cited in later parts using the numbering in references.md. -->

## AI Use Statement

<!-- Add your own disclosure using the template in the assignment after checking sources and running the submitted code. -->
