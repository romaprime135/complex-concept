#include <type_traits>
#include <string>
#include <concepts>

template<typename T>
concept HasHashMethod = requires( T object ) {
    { object.hash ( ) } -> std::convertible_to<long>;
};

template<typename T>
concept HasToStringMethod = requires( T object ) {
    { object.toString ( ) } -> std::same_as<std::string>;
};

template<typename T>
concept NoVirtualDestructor = !std::has_virtual_destructor_v<T>;

template<typename T>
concept ComplexConcept = HasHashMethod<T> && HasToStringMethod<T> && NoVirtualDestructor<T>;