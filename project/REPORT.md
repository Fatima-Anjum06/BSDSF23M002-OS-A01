Feature 2: [ Multi-file Project using Make Utility]
Report Questions

Explain the linking rule in this part's Makefile: $(TARGET): $(OBJECTS). How does it differ from a Makefile rule that links against a library?
The rule $(TARGET): $(OBJECTS) tells make to build the final executable (TARGET) from all the object files (OBJECTS). This directly links object files together into the executable. In contrast, a rule that links against a library uses the -l and -L flags to specify an external library, so the linker pulls functions from that library instead of from local object files.

What is a git tag and why is it useful in a project? What is the difference between a simple tag and an annotated tag?
A git tag is a marker that points to a specific commit, often used to label release versions. It is useful for version tracking, release management, and allowing others to download stable snapshots. A simple tag is just a name pointing to a commit, whereas an annotated tag stores metadata like the author, date, and a message, making it more descriptive and suitable for official releases.

What is the purpose of creating a "Release" on GitHub? What is the significance of attaching binaries (like your client executable) to it?
A GitHub Release is a snapshot of a project at a particular tag that is marked as a stable version. Attaching binaries allows users to download and run the program without building it from source, which is convenient and ensures everyone uses the same tested version. Releases also serve as an official reference point for versioning and documentation.
