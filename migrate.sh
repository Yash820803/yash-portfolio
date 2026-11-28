#!/bin/bash
# migrate.sh - Clone all 63 repos into organized monorepo structure
# Run from: /home/yash/yash-portfolio/

# set -e

BASE="https://github.com/Yash820803"

clone() {
  local url="$1" dest="$2"
  if [ -d "$dest" ]; then echo "SKIP (exists): $dest"; return 0; fi
  git clone "$url" "$dest"
}

echo "=== Cloning DSA C Projects ==="

# Linked Lists (C)
git clone "$BASE/LinkList_Struct_DS-1.git"           dsa/c/linked-lists/singly-linkedlist-struct
git clone "$BASE/Circular_LinkList_DS-2.git"         dsa/c/linked-lists/circular-linkedlist
git clone "$BASE/Singly_Circular_Linklist-oop-DS-3.git" dsa/c/linked-lists/singly-circular-linkedlist
git clone "$BASE/Doubly_LinkList_C-7.git"            dsa/c/linked-lists/doubly-linkedlist
git clone "$BASE/UsserDefined-Functions-C-DS-6.git"  dsa/c/linked-lists/user-defined-functions

# File Systems (C)
git clone "$BASE/CVFS_Project_FileHandling_C-1.git"  dsa/c/file-systems/cvfs-custom-virtual-fs

# Arrays (C)
git clone "$BASE/Basic-Array-DSA.git"                dsa/c/arrays/basic-array-operations
git clone "$BASE/Array-Linear-DS-LB-6.git"           dsa/c/arrays/linear-array-dsa
git clone "$BASE/ArrayAtEnd-DSA.git"                 dsa/c/arrays/array-at-end
git clone "$BASE/Array-Inputs-And-Operations--DSA-.git" dsa/c/arrays/array-inputs-operations

# Strings (C)
git clone "$BASE/Basic-String-DSA.git"               dsa/c/strings/basic-string-dsa
git clone "$BASE/StringToArr-ToCHarArray--LB-10.git" dsa/c/strings/string-to-char-array

# Bit Manipulation (C)
git clone "$BASE/Bit_Manipulation-LB-11.git"         dsa/c/bit-manipulation/bit-manipulation-lb11

# Numbers & Math (C)
git clone "$BASE/Basic-maths---DSA.git"              dsa/c/numbers-math/basic-maths
git clone "$BASE/For-Loop-Iteration-LB-2.git"        dsa/c/numbers-math/for-loop-iteration
git clone "$BASE/Industrial-level-AdditionProgram-LB-1.git" dsa/c/numbers-math/industrial-addition-program
git clone "$BASE/Operations-perfect-num-etc--LB-3.git" dsa/c/numbers-math/operations-perfect-num
git clone "$BASE/ProblemsOnNum-LB-4.git"             dsa/c/numbers-math/problems-on-numbers

# Systems (C)
git clone "$BASE/FileHandling-through-code-c-c--7.git" dsa/c/systems/file-handling-c
git clone "$BASE/StructureDecleratiton.git"          dsa/c/systems/structure-declaration
git clone "$BASE/To-know-c-.git"                     dsa/c/systems/to-know-c

echo "=== Cloning DSA Java Projects ==="

# Linked Lists (Java)
git clone "$BASE/Singly_Linklist-oop-Java-DS-4.git"  dsa/java/linked-lists/singly-linkedlist-oop
git clone "$BASE/Singly_Linklist-oop-Java-DS-5.git"  dsa/java/linked-lists/singly-linkedlist-oop-v2

# Patterns (Java)
git clone "$BASE/Patterns-LB-9.git"                  dsa/java/patterns/pattern-printing-lb9

# Numbers (Java)
git clone "$BASE/ProblemsOn-N-Num-LB-5.git"          dsa/java/numbers/problems-on-n-num
git clone "$BASE/ProblemsOnNum-LB-4.git"             dsa/java/numbers/problems-on-num

# OOP Fundamentals (Java)
git clone "$BASE/Access-specifier.git"               dsa/java/oop-fundamentals/access-specifiers
git clone "$BASE/Abstract-classes-and-Overriding-in-Java-6.git" dsa/java/oop-fundamentals/abstract-classes-overriding
git clone "$BASE/Casting-while-Object-Creation-6.git" dsa/java/oop-fundamentals/casting-object-creation
git clone "$BASE/Exceptions.java.git"                dsa/java/oop-fundamentals/exceptions/exceptions-basic
git clone "$BASE/Exceptions-BufferIO-in-java-5.git"  dsa/java/oop-fundamentals/exceptions/exceptions-buffer-io
git clone "$BASE/FriendDemoClass.c-PPA-9.git"        dsa/java/oop-fundamentals/friend-demo-class
git clone "$BASE/GUI-LoginForm-java-11.git"          dsa/java/oop-fundamentals/gui-login-form
git clone "$BASE/HashMapDemo.java-PPA-13.git"        dsa/java/oop-fundamentals/hashmap-demo
git clone "$BASE/inheritance-in-c.git"               dsa/java/oop-fundamentals/inheritance-c
git clone "$BASE/InterFace-in-java-7.git"            dsa/java/oop-fundamentals/interface-demo
git clone "$BASE/MultiThreading-Start--Join--9.git"  dsa/java/oop-fundamentals/multithreading-start-join
git clone "$BASE/Packages-in-Java-3.git"             dsa/java/oop-fundamentals/packages-java
git clone "$BASE/Static-block-and-reference-java2.git" dsa/java/oop-fundamentals/static-block-reference
git clone "$BASE/String-Comparision-operater-in-java-8.git" dsa/java/oop-fundamentals/string-comparison
git clone "$BASE/ToString-Equals-PPA-14.git"         dsa/java/oop-fundamentals/tostring-equals
git clone "$BASE/ArrayListDemo-PPA-java-12.git"      dsa/java/oop-fundamentals/arraylist-demo

# Networking & DB (Java)
git clone "$BASE/ClientServer-java-project-10.git"   dsa/java/networking-db/client-server-project
git clone "$BASE/JAVA-SQL-Connection.git"            dsa/java/networking-db/java-sql-connection

# Spring Boot (Java)
git clone "$BASE/SpringBoot-FullStackPortal.git"     dsa/java/spring-boot/fullstack-portal
git clone "$BASE/SpringBoot-route.git"               dsa/java/spring-boot/route-demo
git clone "$BASE/SpringBoot-portal.git"              dsa/java/spring-boot/portal-demo
git clone "$BASE/Spring-Jay-Ganesh-project.git"      dsa/java/spring-boot/jay-ganesh-project

echo "=== Cloning C++ Projects ==="

git clone "$BASE/GeneralProgramming-7.git"           dsa/cpp/general-programming
git clone "$BASE/build-logic-DSA.git"                dsa/cpp/build-logic-dsa

echo "=== Cloning Android Apps ==="

git clone "$BASE/Swad-Restorent-APP.git"             android/apps/swad-restaurant-app
git clone "$BASE/AndroidPlaylistDemo.git"            android/apps/android-playlist-demo
git clone "$BASE/interactive-APP.git"                android/apps/interactive-app
git clone "$BASE/APP-BY-WEBVIEW.git"                 android/apps/app-by-webview

echo "=== Cloning Android Components ==="

git clone "$BASE/AlertDiaglouge-box.git"             android/components/alert-dialog-box
git clone "$BASE/coustomised-Alertbox.git"           android/components/customized-alertbox
git clone "$BASE/Day21photoframe.git"                android/components/day21-photo-frame
git clone "$BASE/Day22ListView.git"                  android/components/day22-listview
git clone "$BASE/Day22Project2.git"                  android/components/day22-project2
git clone "$BASE/implicit-intent.git"                android/components/implicit-intent
git clone "$BASE/signup.git"                         android/components/signup
git clone "$BASE/signup-DataBase-.git"               android/components/signup-database
git clone "$BASE/splashscreen.git"                   android/components/splash-screen
git clone "$BASE/View-Binding.git"                   android/components/view-binding

echo "=== Done! ==="
echo "Total repos cloned: 63"
echo ""
echo "Next steps:"
echo "1. cd /home/yash/yash-portfolio"
echo "2. git init"
echo "3. git add ."
echo "4. git commit -m 'Initial monorepo structure with all 63 projects'"
echo "5. Create GitHub repo 'yash-portfolio' and push"
echo "6. Archive old 63 repos on GitHub"
echo "7. Pin 'yash-portfolio' + 5 best individual repos on profile"