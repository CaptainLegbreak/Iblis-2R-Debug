typedef void (*Fn)(void*, void*, void*);
struct VTable { char pad[0x50]; Fn fn; };
struct Obj { VTable* vt; };
// 0x00000001403C45F0
void sub_00000001403C45F0(Obj* a, void* b, void* c)
{
    Fn f = a->vt->fn;
    f(a, b, c);
}
