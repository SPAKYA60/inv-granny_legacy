#include <dlfcn.h>
#include <unistd.h>
#include <string.h>
#include <stdio.h>
#include <stdint.h>

#include "../../../includes/oxorany/include.h"
#include "il2cpp-api.h"
#include "../../core/offsets.hpp"

namespace il2cpp {
    Il2CppClass* (*array_class_get)                  (Il2CppClass* element_class, uint32_t rank) = nullptr;
    uint32_t(*array_length)                     (Il2CppArray* array) = nullptr;
    uint32_t(*array_get_byte_length)            (Il2CppArray* array) = nullptr;
    Il2CppArray* (*array_new)                        (Il2CppClass* elementTypeInfo, il2cpp_array_size_t length) = nullptr;
    Il2CppArray* (*array_new_specific)               (Il2CppClass* arrayTypeInfo, il2cpp_array_size_t length) = nullptr;
    Il2CppArray* (*array_new_full)                   (Il2CppClass* array_class, il2cpp_array_size_t* length, il2cpp_array_size_t* lower_bounds) = nullptr;
    Il2CppClass* (*bounded_array_class_get)          (Il2CppClass* element_class, uint32_t rank, bool bounded) = nullptr;
    int                     (*array_element_size)               (const Il2CppClass* array_class) = nullptr;

    void                    (*class_for_each)                   (void(*klassReportFunc)(Il2CppClass* klass, void* userData), void* userData) = nullptr;
    const Il2CppType* (*class_enum_basetype)              (Il2CppClass* klass) = nullptr;
    bool                    (*class_is_generic)                 (const Il2CppClass* klass) = nullptr;
    bool                    (*class_is_inflated)                (const Il2CppClass* klass) = nullptr;
    bool                    (*class_is_assignable_from)         (Il2CppClass* klass, Il2CppClass* oklass) = nullptr;
    bool                    (*class_is_subclass_of)             (Il2CppClass* klass, Il2CppClass* klassc, bool check_interfaces) = nullptr;
    bool                    (*class_has_parent)                 (Il2CppClass* klass, Il2CppClass* klassc) = nullptr;
    Il2CppClass* (*class_from_type)                  (const Il2CppType* type) = nullptr;
    Il2CppClass* (*class_from_name)                  (const Il2CppImage* image, const char* namespaze, const char* name) = nullptr;
    Il2CppClass* (*class_from_system_type)           (Il2CppReflectionType* type) = nullptr;
    Il2CppClass* (*class_get_element_class)          (Il2CppClass* klass) = nullptr;
    const EventInfo* (*class_get_events)                 (Il2CppClass* klass, void** iter) = nullptr;
    FieldInfo* (*class_get_fields)                 (Il2CppClass* klass, void** iter) = nullptr;
    Il2CppClass* (*class_get_nested_types)           (Il2CppClass* klass, void** iter) = nullptr;
    Il2CppClass* (*class_get_interfaces)             (Il2CppClass* klass, void** iter) = nullptr;
    const PropertyInfo* (*class_get_properties)             (Il2CppClass* klass, void** iter) = nullptr;
    const PropertyInfo* (*class_get_property_from_name)     (Il2CppClass* klass, const char* name) = nullptr;
    FieldInfo* (*class_get_field_from_name)        (Il2CppClass* klass, const char* name) = nullptr;
    const MethodInfo* (*class_get_methods)                (Il2CppClass* klass, void** iter) = nullptr;
    const MethodInfo* (*class_get_method_from_name)       (Il2CppClass* klass, const char* name, int argsCount) = nullptr;
    Il2CppClass* (*class_get_declaring_type)         (Il2CppClass* klass) = nullptr;
    int32_t(*class_instance_size)              (Il2CppClass* klass) = nullptr;
    size_t(*class_num_fields)                 (const Il2CppClass* enumKlass) = nullptr;
    bool                    (*class_is_valuetype)               (const Il2CppClass* klass) = nullptr;
    int32_t(*class_value_size)                 (Il2CppClass* klass, uint32_t* align) = nullptr;
    bool                    (*class_is_blittable)               (const Il2CppClass* klass) = nullptr;
    int                     (*class_get_flags)                  (const Il2CppClass* klass) = nullptr;
    bool                    (*class_is_abstract)                (const Il2CppClass* klass) = nullptr;
    bool                    (*class_is_interface)               (const Il2CppClass* klass) = nullptr;
    int                     (*class_array_element_size)         (const Il2CppClass* klass) = nullptr;
    const Il2CppType* (*class_get_type)                   (Il2CppClass* klass) = nullptr;
    uint32_t(*class_get_type_token)             (Il2CppClass* klass) = nullptr;
    bool                    (*class_has_attribute)              (Il2CppClass* klass, Il2CppClass* attr_class) = nullptr;
    bool                    (*class_has_references)             (Il2CppClass* klass) = nullptr;
    bool                    (*class_is_enum)                    (const Il2CppClass* klass) = nullptr;
    const Il2CppImage* (*class_get_image)                  (Il2CppClass* klass) = nullptr;
    const char* (*class_get_assemblyname)           (const Il2CppClass* klass) = nullptr;
    int                     (*class_get_rank)                   (const Il2CppClass* klass) = nullptr;
    uint32_t(*class_get_data_size)              (const Il2CppClass* klass) = nullptr;
    void* (*class_get_static_field_data)      (const Il2CppClass* klass) = nullptr;

    Il2CppDomain* (*domain_get) () = nullptr;
    const Il2CppAssembly* (*domain_assembly_open)             (Il2CppDomain* domain, const char* name) = nullptr;
    const Il2CppAssembly** (*domain_get_assemblies)            (const Il2CppDomain* domain, size_t* size) = nullptr;

    void                    (*raise_exception)                  (Il2CppException*) = nullptr;
    Il2CppException* (*exception_from_name_msg)          (const Il2CppImage* image, const char* name_space, const char* name, const char* msg) = nullptr;
    Il2CppException* (*get_exception_argument_null)      (const char* arg) = nullptr;
    void                    (*format_exception)                 (const Il2CppException* ex, char* message, int message_size) = nullptr;
    void                    (*format_stack_trace)               (const Il2CppException* ex, char* output, int output_size) = nullptr;
    void                    (*unhandled_exception)              (Il2CppException*) = nullptr;
    void                    (*native_stack_trace)               (const Il2CppException* ex, uintptr_t** addresses, int* numFrames, char** imageUUID, char** imageName) = nullptr;

    int                     (*field_get_flags)                  (FieldInfo* field) = nullptr;
    const char* (*field_get_name)                   (FieldInfo* field) = nullptr;
    Il2CppClass* (*field_get_parent)                 (FieldInfo* field) = nullptr;
    size_t(*field_get_offset)                 (FieldInfo* field) = nullptr;
    const Il2CppType* (*field_get_type)                   (FieldInfo* field) = nullptr;
    void                    (*field_get_value)                  (Il2CppObject* obj, FieldInfo* field, void* value) = nullptr;
    Il2CppObject* (*field_get_value_object)           (FieldInfo* field, Il2CppObject* obj) = nullptr;
    bool                    (*field_has_attribute)              (FieldInfo* field, Il2CppClass* attr_class) = nullptr;
    void                    (*field_set_value)                  (Il2CppObject* obj, FieldInfo* field, void* value) = nullptr;
    void                    (*field_static_get_value)           (FieldInfo* field, void* value) = nullptr;
    void                    (*field_static_set_value)           (FieldInfo* field, void* value) = nullptr;
    void                    (*field_set_value_object)           (Il2CppObject* instance, FieldInfo* field, Il2CppObject* value) = nullptr;
    bool                    (*field_is_literal)                 (FieldInfo* field) = nullptr;

    const Il2CppType* (*method_get_return_type)           (const MethodInfo* method) = nullptr;
    Il2CppClass* (*method_get_declaring_type)        (const MethodInfo* method) = nullptr;
    const MethodInfo* (*method_get_from_reflection)       (const Il2CppReflectionMethod* method) = nullptr;
    Il2CppReflectionMethod* (*method_get_object)                (const MethodInfo* method, Il2CppClass* refclass) = nullptr;
    bool                    (*method_is_generic)                (const MethodInfo* method) = nullptr;
    bool                    (*method_is_inflated)               (const MethodInfo* method) = nullptr;
    bool                    (*method_is_instance)               (const MethodInfo* method) = nullptr;
    const Il2CppType* (*method_get_param)                 (const MethodInfo* method, uint32_t index) = nullptr;
    Il2CppClass* (*method_get_class)                 (const MethodInfo* method) = nullptr;
    bool                    (*method_has_attribute)             (const MethodInfo* method, Il2CppClass* attr_class) = nullptr;
    uint32_t(*method_get_flags)                 (const MethodInfo* method, uint32_t* iflags) = nullptr;
    uint32_t(*method_get_token)                 (const MethodInfo* method) = nullptr;
    const char* (*method_get_param_name)            (const MethodInfo* method, uint32_t index) = nullptr;

    uint32_t(*property_get_flags)               (PropertyInfo* prop) = nullptr;
    const MethodInfo* (*property_get_get_method)          (PropertyInfo* prop) = nullptr;
    const MethodInfo* (*property_get_set_method)          (PropertyInfo* prop) = nullptr;
    const char* (*property_get_name)                (PropertyInfo* prop) = nullptr;
    Il2CppClass* (*property_get_parent)              (PropertyInfo* prop) = nullptr;

    Il2CppClass* (*object_get_class)                 (Il2CppObject* obj) = nullptr;
    uint32_t(*object_get_size)                  (Il2CppObject* obj) = nullptr;
    const MethodInfo* (*object_get_virtual_method)        (Il2CppObject* obj, const MethodInfo* method) = nullptr;
    Il2CppObject* (*object_new)                       (const Il2CppClass* klass) = nullptr;
    void* (*object_unbox)                     (Il2CppObject* obj) = nullptr;

    Il2CppObject* (*value_box)                        (Il2CppClass* klass, void* data) = nullptr;

    void                    (*monitor_enter)                    (Il2CppObject* obj) = nullptr;
    bool                    (*monitor_try_enter)                (Il2CppObject* obj, uint32_t timeout) = nullptr;
    void                    (*monitor_exit)                     (Il2CppObject* obj) = nullptr;
    void                    (*monitor_pulse)                    (Il2CppObject* obj) = nullptr;
    void                    (*monitor_pulse_all)                (Il2CppObject* obj) = nullptr;
    void                    (*monitor_wait)                     (Il2CppObject* obj) = nullptr;
    bool                    (*monitor_try_wait)                 (Il2CppObject* obj, uint32_t timeout) = nullptr;

    Il2CppObject* (*runtime_invoke)                   (const MethodInfo* method, void* obj, void** params, Il2CppException** exc) = nullptr;
    Il2CppObject* (*runtime_invoke_convert_args)      (const MethodInfo* method, void* obj, Il2CppObject** params, int paramCount, Il2CppException** exc) = nullptr;
    void                    (*runtime_class_init)               (Il2CppClass* klass) = nullptr;
    void                    (*runtime_object_init)              (Il2CppObject* obj) = nullptr;

    void                    (*runtime_object_init_exception)    (Il2CppObject* obj, Il2CppException** exc) = nullptr;

    int32_t(*string_length)                    (Il2CppString* str) = nullptr;
    Il2CppChar* (*string_chars)                     (Il2CppString* str) = nullptr;
    Il2CppString* (*string_new)                       (const char* str) = nullptr;
    Il2CppString* (*string_new_len)                   (const char* str, uint32_t length) = nullptr;
    Il2CppString* (*string_new_utf16)                 (const Il2CppChar* text, int32_t len) = nullptr;
    Il2CppString* (*string_new_wrapper)               (const char* str) = nullptr;
    Il2CppString* (*string_intern)                    (Il2CppString* str) = nullptr;
    Il2CppString* (*string_is_interned)               (Il2CppString* str) = nullptr;

    Il2CppThread* (*thread_current)                   () = nullptr;
    Il2CppThread* (*thread_attach)                    (Il2CppDomain* domain) = nullptr;
    void                    (*thread_detach)                    (Il2CppThread* thread) = nullptr;

    Il2CppThread** (*thread_get_all_attached_threads)  (size_t* size) = nullptr;
    bool                    (*is_vm_thread)                     (Il2CppThread* thread) = nullptr;

    Il2CppObject* (*type_get_object)                  (const Il2CppType* type) = nullptr;
    int                     (*type_get_type)                    (const Il2CppType* type) = nullptr;
    Il2CppClass* (*type_get_class_or_element_class)  (const Il2CppType* type) = nullptr;
    char* (*type_get_name)                    (const Il2CppType* type) = nullptr;
    bool                    (*type_is_byref)                    (const Il2CppType* type) = nullptr;
    uint32_t(*type_get_attrs)                   (const Il2CppType* type) = nullptr;
    bool                    (*type_equals)                      (const Il2CppType* type, const Il2CppType* otherType) = nullptr;
    bool                    (*type_is_static)                   (const Il2CppType* type) = nullptr;
    bool                    (*type_is_pointer_type)             (const Il2CppType* type) = nullptr;

    const Il2CppAssembly* (*image_get_assembly)               (const Il2CppImage* image) = nullptr;
    const char* (*image_get_name)                   (const Il2CppImage* image) = nullptr;
    const char* (*image_get_filename)               (const Il2CppImage* image) = nullptr;
    const MethodInfo* (*image_get_entry_point)            (const Il2CppImage* image) = nullptr;

    size_t(*image_get_class_count)            (const Il2CppImage* image) = nullptr;
    const Il2CppClass* (*image_get_class)                  (const Il2CppImage* image, size_t index) = nullptr;

    void                    (*class_set_userdata)               (Il2CppClass* klass, void* userdata) = nullptr;
    int                     (*class_get_userdata_offset)        () = nullptr;

    void                    (*set_default_thread_affinity)      (int64_t affinity_mask) = nullptr;

    uint32_t(*gchandle_new)                     (Il2CppObject* obj, bool pinned) = nullptr;
    uint32_t(*gchandle_free)                    (uint32_t handle) = nullptr;

    void* (*resolve_icall)                    (const char* sig) = nullptr;

    static uintptr_t get_base() {
        uintptr_t base = 0;
        FILE* fp = fopen("/proc/self/maps", "r");
        if (fp) {
            char line[512];
            while (fgets(line, sizeof(line), fp)) {
                if (strstr(line, "libil2cpp.so")) {
                    sscanf(line, "%lx-", &base);
                    break;
                }
            }
            fclose(fp);
        }
        return base;
    }

    void init() {
        void* handle = dlopen("libil2cpp.so", RTLD_LAZY);
        if (!handle) return;

        uintptr_t base = get_base();

#define RESOLVE(name) name = (decltype(name))dlsym(handle, oxorany("il2cpp_" #name))

        RESOLVE(array_class_get);
        RESOLVE(array_length);
        RESOLVE(array_get_byte_length);
        RESOLVE(array_new);
        RESOLVE(array_new_specific);
        RESOLVE(array_new_full);
        RESOLVE(bounded_array_class_get);
        RESOLVE(array_element_size);
        RESOLVE(class_for_each);
        RESOLVE(class_enum_basetype);
        RESOLVE(class_is_generic);
        RESOLVE(class_is_inflated);
        RESOLVE(class_is_assignable_from);
        RESOLVE(class_is_subclass_of);
        RESOLVE(class_has_parent);
        RESOLVE(class_from_type);
        RESOLVE(class_from_name);
        RESOLVE(class_from_system_type);
        RESOLVE(class_get_element_class);
        RESOLVE(class_get_events);
        RESOLVE(class_get_nested_types);
        RESOLVE(class_get_interfaces);
        RESOLVE(class_get_properties);
        RESOLVE(class_get_property_from_name);
        RESOLVE(class_get_method_from_name);
        RESOLVE(class_get_declaring_type);
        RESOLVE(class_instance_size);
        RESOLVE(class_num_fields);
        RESOLVE(class_is_valuetype);
        RESOLVE(class_value_size);
        RESOLVE(class_is_blittable);
        RESOLVE(class_get_flags);
        RESOLVE(class_is_abstract);
        RESOLVE(class_is_interface);
        RESOLVE(class_array_element_size);
        RESOLVE(class_get_type);
        RESOLVE(class_get_type_token);
        RESOLVE(class_has_attribute);
        RESOLVE(class_has_references);
        RESOLVE(class_is_enum);
        RESOLVE(class_get_image);
        RESOLVE(class_get_assemblyname);
        RESOLVE(class_get_rank);
        RESOLVE(class_get_data_size);
        RESOLVE(class_get_static_field_data);
        RESOLVE(domain_get);
        RESOLVE(domain_assembly_open);
        RESOLVE(domain_get_assemblies);
        RESOLVE(raise_exception);
        RESOLVE(exception_from_name_msg);
        RESOLVE(get_exception_argument_null);
        RESOLVE(format_exception);
        RESOLVE(format_stack_trace);
        RESOLVE(unhandled_exception);
        RESOLVE(native_stack_trace);
        RESOLVE(field_get_flags);
        RESOLVE(field_get_name);
        RESOLVE(field_get_parent);
        RESOLVE(field_get_offset);
        RESOLVE(field_get_type);
        RESOLVE(field_get_value);
        RESOLVE(field_get_value_object);
        RESOLVE(field_has_attribute);
        RESOLVE(field_set_value);
        RESOLVE(field_static_get_value);
        RESOLVE(field_static_set_value);
        RESOLVE(field_set_value_object);
        RESOLVE(field_is_literal);
        RESOLVE(method_get_return_type);
        RESOLVE(method_get_declaring_type);
        RESOLVE(method_get_from_reflection);
        RESOLVE(method_get_object);
        RESOLVE(method_is_generic);
        RESOLVE(method_is_inflated);
        RESOLVE(method_is_instance);
        RESOLVE(method_get_param);
        RESOLVE(method_get_class);
        RESOLVE(method_has_attribute);
        RESOLVE(method_get_flags);
        RESOLVE(method_get_token);
        RESOLVE(method_get_param_name);
        RESOLVE(property_get_flags);
        RESOLVE(property_get_get_method);
        RESOLVE(property_get_set_method);
        RESOLVE(property_get_name);
        RESOLVE(property_get_parent);
        RESOLVE(object_get_class);
        RESOLVE(object_get_size);
        RESOLVE(object_get_virtual_method);
        RESOLVE(object_new);
        RESOLVE(object_unbox);
        RESOLVE(value_box);
        RESOLVE(monitor_enter);
        RESOLVE(monitor_try_enter);
        RESOLVE(monitor_exit);
        RESOLVE(monitor_pulse);
        RESOLVE(monitor_pulse_all);
        RESOLVE(monitor_wait);
        RESOLVE(monitor_try_wait);
        RESOLVE(runtime_invoke);
        RESOLVE(runtime_invoke_convert_args);
        RESOLVE(runtime_class_init);
        RESOLVE(runtime_object_init);
        RESOLVE(runtime_object_init_exception);
        RESOLVE(string_length);
        RESOLVE(string_chars);
        RESOLVE(string_new);
        RESOLVE(string_new_len);
        RESOLVE(string_new_utf16);
        RESOLVE(string_new_wrapper);
        RESOLVE(string_intern);
        RESOLVE(string_is_interned);
        RESOLVE(thread_current);
        RESOLVE(thread_attach);
        RESOLVE(thread_detach);
        RESOLVE(thread_get_all_attached_threads);
        RESOLVE(is_vm_thread);
        RESOLVE(type_get_object);
        RESOLVE(type_get_type);
        RESOLVE(type_get_class_or_element_class);
        RESOLVE(type_get_name);
        RESOLVE(type_is_byref);
        RESOLVE(type_get_attrs);
        RESOLVE(type_equals);
        RESOLVE(type_is_static);
        RESOLVE(type_is_pointer_type);
        RESOLVE(image_get_assembly);
        RESOLVE(image_get_name);
        RESOLVE(image_get_filename);
        RESOLVE(image_get_entry_point);
        RESOLVE(image_get_class_count);
        RESOLVE(image_get_class);
        RESOLVE(class_set_userdata);
        RESOLVE(class_get_userdata_offset);
        RESOLVE(set_default_thread_affinity);
        RESOLVE(gchandle_new);
        RESOLVE(gchandle_free);

#undef RESOLVE

        if (base) {
            class_get_fields = (decltype(class_get_fields))(base + offsets::il2cpp::class_get_fields);
            class_get_field_from_name = (decltype(class_get_field_from_name))(base + offsets::il2cpp::class_get_field_from_name);
            class_get_methods = (decltype(class_get_methods))(base + offsets::il2cpp::class_get_methods);
            resolve_icall = (decltype(resolve_icall))(base + offsets::il2cpp::resolve_icall);
        }

        //thread_attach(domain_get());
    }

    Il2CppClass* GetClass(const char* const& szClass, const char* const& szNamespase, const char* const& szAssembly) {
        const Il2CppAssembly* pAssembly = domain_assembly_open(NULL, szAssembly);
        if (pAssembly != NULL) {
            const Il2CppImage* pImg = assembly_get_image(pAssembly);
            Il2CppClass* ret = class_from_name(pImg, szNamespase, szClass);
            return ret;
        }
        return NULL;
    }

    MethodInfo* GetMethod(Il2CppClass* pClass, const char* const& szMethod, const uint8_t& nArgs) {
        if (pClass != NULL) {
            void* iter{};
            while (const MethodInfo* ret = class_get_methods(pClass, &iter)) {
                if (!strcmp(method_get_name(ret), szMethod) && method_get_param_count(ret) == nArgs) {
                    return (MethodInfo*)ret;
                }
            }
        }
        return NULL;
    }

    FieldInfo* GetSingletonField(Il2CppClass* pClass) {
        return class_get_field_from_name(class_get_parent(pClass), oxorany("cpwj"));
    }
}