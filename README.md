# 📄 Document Editor LLD (C++)

This project demonstrates the **Low-Level Design (LLD)** of a Document Editor application using **C++**, structured around **SOLID design principles** and **object-oriented best practices**. It supports rendering a collection of document elements such as text, images, and newlines, and allows saving the rendered document locally or on cloud (e.g., Google Drive).

---

## 🔧 Key Features

- Add **text**, **images**, and **new lines** to your document dynamically.
- Render a unified document output using **polymorphism**.
- Support for different **saving strategies** like local or Google Drive using **abstraction**.
- Designed with **extensibility** and **maintainability** in mind.

---

## ✅ SOLID Principles Applied

### S – Single Responsibility Principle
Each class has one responsibility:
- `Text_element`, `Img_element`, `NewLineElement` → rendering specific content  
- `Document` → managing collection of elements  
- `Save_locally`, `Save_Drive` → saving logic  
- `doc_element_editor` → editing interface  

### O – Open/Closed Principle
New types of elements or saving strategies can be added by extending `Doc_element` or `Save_doc` without modifying existing code.

### L – Liskov Substitution Principle
Derived classes like `Text_element`, `Img_element`, and `NewLineElement` can substitute `Doc_element` without breaking the behavior.

### I – Interface Segregation Principle
Interfaces (`Doc_element`, `Save_doc`) are minimal and purpose-driven, avoiding unnecessary methods for implementers.

### D – Dependency Inversion Principle
High-level module `doc_element_editor` depends on **abstractions** (`Document`, `Save_doc`), not concrete classes.

---

## 🧩 UML Diagram Overview
![UML Diagram](uml.png)

The UML diagram includes:

- **Abstract classes**: `Doc_element`, `Save_doc`  
- **Concrete classes**: `Text_element`, `Img_element`, `NewLineElement`, `Save_locally`, `Save_Drive`  
- **Composition relationships**:  
  - `Document` holds `Doc_element*`  
  - `doc_element_editor` uses both `Document*` and `Save_doc*`

---

## 🛠 Technologies Used

- **Language**: C++  
- **Paradigm**: OOP (Object-Oriented Programming)  
- **Design**: SOLID Principles, UML  

---
