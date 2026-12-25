// The code of 0x0000000142AC02F0 with other addresses and constants; the names are placeholders.
void* sub_00000001404ED350(void*, void*);   // 0x00000001404ED350
float sub_00000001404EFC40(void*);   // 0x00000001404EFC40
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40

struct Half_142AC0AB0
{
    short nValue;
};
struct Object_142AC0AB0
{
    char _unk0x00[0x28];
    char n28;                               // 0x28
};

// 0x0000000142AC0AB0
void sub_0000000142AC0AB0(void* pUnused, void* pTo, Object_142AC0AB0* pFrom)
{
    Half_142AC0AB0 tValue;
    sub_000000014033DA40(pTo, (void*)"%0.6f,", sub_00000001404EFC40(sub_00000001404ED350(&tValue, &pFrom->n28)));
}
