## методы

1. class = `il2cpp.get_class("name", "namespace", "assembly.dll")`
2. method_info = `il2cpp.get_method(class, "name", кол-во аргументов)`
3. method_ptr = `il2cpp.get_method_ptr(method_info)`: это нужно для вызова метода из вашего кода (используя ffi)