// The code of 0x00000001403C45F0 with other addresses and constants; the names are placeholders.
typedef void (*Fn)(void*, void*, void*);
struct VTable { char pad[0x8]; Fn fn; };
struct Obj { VTable* vt; };
// 0x0000000141806490
void sub_0000000141806490(Obj* a, void* b, void* c)
{
    Fn f = a->vt->fn;
    f(a, b, c);
}
