// Starting point from Iblis-2R, Release 0x140A4BFC0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Iface_140A4BFC0
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void* v9(void* a, void* b, void* c, void* d);
};

// 0x00000001433E1DD0
void* sub_00000001433E1DD0(Iface_140A4BFC0* p, void* a, void* b, void* c)
{
    return p->v9(0, a, b, c);
}
