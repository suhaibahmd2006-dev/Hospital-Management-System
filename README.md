# Hospital-Management-SystemHospital Information System
A high-performance C++ console application designed to digitize patient lifecycles—from secure triage and medical procedures to automated billing. This project demonstrates advanced Object-Oriented Programming (OOP) and file-based data persistence.

🚀 Key Features
Secure Authentication: Password-protected admin gateway with a 3-attempt lockout security protocol.

Dynamic Ward Management: Real-time patient tracking with automated MRN (Medical Record Number) generation.

Stochastic Procedure Logic: Randomized medical outcomes for Cardiology (ECG/Angioplasty) and General Surgery.

Data Persistence: Full CRUD operations synced with a flat-file database (hospital_database.txt).

Crash-Proof Architecture: Implemented Deep Copying and Assignment Operator overloading to ensure memory stability.

🛠️ OOP Concepts Applied
Multi-level Inheritance: Person → Doctor → Surgeon/Cardiologist.

Composition: Patient class encapsulates MedicalRecord and Billing components.

Polymorphism: Virtual function overriding for specialized displaydetails() across different roles.

Abstraction: Abstract base classes to define system-wide interfaces.

💻 Tech Stack
Language: C++

IDE: Visual Studio 2022

Storage: File-based I/O 

📸 Preview
Admin Password: bahria123

Simulation Logic: Procedures carry a 10-15% risk of "Complications/Failure" to mimic real-world variability.
