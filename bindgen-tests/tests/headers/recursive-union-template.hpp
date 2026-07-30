// bindgen-flags: -- -std=c++11

template <class A0, class... As>
union RUnion {
    A0 arg;
    RUnion<As...> u;
};

template <class A>
union RUnion<A> {
    A arg;
};

struct TestRecursiveUnion {
    int x;
};
