// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145250C30)(void*, void*, void*, void*);
struct Object_145250C30;
struct Object_145250C30_1;
struct Object_145250C30_2;
struct Object_145250C30_2
{
    void* _unk0x00[8];
};
struct Object_145250C30_1
{
    char _unk0x00[0x8];
    Fn_145250C30 p08;                       // 0x08
};
struct Object_145250C30
{
    char _unk0x00[0x250];
    unsigned char n250;                     // 0x250
};

void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
float sub_0000000145157E50(void*);   // 0x0000000145157E50
bool sub_0000000145233F60(void*);   // 0x0000000145233F60
void* sub_0000000145250510(void*);   // 0x0000000145250510

// 0x0000000145250C30
float sub_0000000145250C30(Object_145250C30** pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000145233F60(*pArg1))
    {
        Object_145250C30_1** pLocal1 = (Object_145250C30_1**)sub_0000000145250510(&(*pArg1)->n250);
        Fn_145250C30 pLocal2 = (*pLocal1)->p08;
        Object_145250C30_2 tLocal3;
        Object_145250C30_2* pLocal4 = &tLocal3;
        void* pLocal5 = sub_0000000145157200(pLocal4, pArg2);
        pLocal2(pLocal1, pLocal5, pArg3, pArg4);
    }
    return sub_0000000145157E50(pArg2);
}
