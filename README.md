# Configurable Data Processing System in C++

## 📌 Project Overview
This project is a **configurable and extensible C++ application** that demonstrates core programming concepts such as:
- Object-Oriented Programming (OOP)
- Templates and the Standard Template Library (STL)
- File Handling and Exception Handling
- Design Patterns (Factory Pattern)
- Modular and maintainable system design

The system dynamically processes different types of data (Text, Numeric, Image, Audio) based on **configuration files** provided at runtime.  

---

## ✨ Key Features
- **Dynamic Configuration Parsing**  
  - Reads `settings.txt` for processor type and options.  
  - Supports hierarchical options with dot (`.`) notation.  
  - Chooses processor dynamically based on configuration.

- **Processor Abstraction**  
  - Abstract base class `Processor` with derived classes:  
    - `TextProcessor`  
    - `NumericProcessor`  
    - `ImageProcessor`  
    - `AudioProcessor`  

- **Factory Design Pattern**  
  - `ProcessorFactory` instantiates the right processor based on config.

- **Template-Based Processing**  
  - Generic processing for collections using templates.

- **Robust Error Handling**  
  - Handles invalid configs, missing files, and unsupported processor types gracefully.

---

## 🎯 Learning Objectives
By completing this project, you will:
- Understand **polymorphism** and inheritance in C++.
- Use **STL containers** (`std::map`, `std::vector`) for data management.
- Implement the **Factory Pattern**.
- Work with **file I/O** for dynamic runtime behavior.
- Apply **exception handling** for robustness.
- Create reusable code with **templates**.

---

## ⚙️ Project Workflow
1. **Configuration File**  
   - Located at `config/settings.txt`.  
   - Defines processor type and options.  

   Example:
   ```txt
   # Sample configuration for the Configurable Processor system
   Processor.Options.Type=Image
   Processor.Options.Threshold=0.5
   Processor.Options.MaxRetries=3
