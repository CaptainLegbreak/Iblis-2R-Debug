// The code of 0x0000000142AC02F0 with other addresses and constants; the names are placeholders.
void* sub_00000001404ED350(void*, void*);   // 0x00000001404ED350
float sub_00000001404EFC40(void*);   // 0x00000001404EFC40
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40

struct Half_142AC07C0
{
    short nValue;
};
struct Object_142AC07C0
{
    char _unk0x00[0x18];
    char n18;                               // 0x18
};

// 0x0000000142AC07C0
void sub_0000000142AC07C0(void* pUnused, void* pTo, Object_142AC07C0* pFrom)
{
    Half_142AC07C0 tValue;
    sub_000000014033DA40(pTo, (void*)"%0.6f,", sub_00000001404EFC40(sub_00000001404ED350(&tValue, &pFrom->n18)));
}
