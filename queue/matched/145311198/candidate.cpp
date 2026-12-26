// The compiler's own jump for `&Interface_145311198::Method`.
struct Interface_145311198
{
    virtual void vf00() = 0;
    virtual void vf08() = 0;
    virtual void vf10() = 0;
    virtual void vf18() = 0;
    virtual void vf20() = 0;
    virtual void vf28() = 0;
    virtual void vf30() = 0;
    virtual void vf38() = 0;
    virtual void vf40() = 0;
    virtual void vf48() = 0;
    virtual void vf50() = 0;
    virtual void vf58() = 0;
    virtual void vf60() = 0;
    virtual void vf68() = 0;
    virtual void vf70() = 0;
    virtual void vf78() = 0;
    virtual void vf80() = 0;
    virtual void vf88() = 0;
    virtual void vf90() = 0;
    virtual void vf98() = 0;
    virtual void vfA0() = 0;
    virtual void vfA8() = 0;
    virtual void vfB0() = 0;
    virtual void vfB8() = 0;
    virtual void vfC0() = 0;
    virtual void vfC8() = 0;
    virtual void vfD0() = 0;
    virtual void vfD8() = 0;
    virtual void vfE0() = 0;
    virtual void Method() = 0;
};
typedef void (Interface_145311198::*Method_t)();

// 0x0000000145311198 thunk vcall:Interface_145311198
Method_t Get_145311198()
{
    return &Interface_145311198::Method;
}
