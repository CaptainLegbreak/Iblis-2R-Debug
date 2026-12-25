// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object;
struct Object_145297340;
struct Object_145297340_1;
struct Object_145297340_1
{
    void* _unk0x00[6];
};
struct Object_145297340
{
    void* _unk0x00[5];
};
struct Object
{
    void* _unk0x00[6];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
Object* sub_0000000140600F20(Object*);   // 0x0000000140600F20
void sub_0000000140FE90A0(void*);   // 0x0000000140FE90A0
void sub_00000001452967F0(void*, void*, void*, unsigned char, void*);   // 0x00000001452967F0
void* sub_0000000145298D50(void*, void*);   // 0x0000000145298D50
void* sub_000000014529CD20(void*, void*, void*);   // 0x000000014529CD20

// 0x0000000145297340
void sub_0000000145297340(void* pArg1, void* pArg2)
{
    Object_145297340 tLocal1;
    Object_145297340* pLocal2 = &tLocal1;
    Object_145297340_1 tLocal3;
    Object_145297340_1* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000145298D50(pLocal2, sub_000000014529CD20(pLocal4, pArg2, pArg1));
    Object tLocal6;
    Object* pLocal7 = &tLocal6;
    Object* pLocal8 = sub_0000000140600F20(pLocal7);
    Buffer tLocal9;
    int nLocal10;
    sub_00000001403353E0(&tLocal9, (void const*)"/agent", (unsigned long long)sub_0000000140335370(&nLocal10));
    sub_00000001452967F0(pArg1, &tLocal9, pLocal8, 0, pLocal5);
    FreeBuffer(tLocal9);
    sub_0000000140FE90A0(pArg2);
}
