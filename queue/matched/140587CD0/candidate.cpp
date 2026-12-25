// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140587CD0;
struct Object_140587CD0_1;
struct Object_140587CD0_2;
struct Owner_141302E10;
struct Object_140587CD0_2
{
    char _unk0x00[0x28];
    Owner_141302E10* p28;                   // 0x28
};
struct Object_140587CD0_1
{
    char _unk0x00[0x18];
};
struct Object_140587CD0
{
    char _unk0x00[0x18];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Owner_141302E10
{
    void Remove(unsigned long long);   // 0x000000014058A410
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_000000014044E550(void*);   // 0x000000014044E550
void sub_000000014044E6C0(void*);   // 0x000000014044E6C0
void* sub_000000014057FEF0();   // 0x000000014057FEF0
void* sub_0000000140583010(void*, void*);   // 0x0000000140583010
bool sub_0000000140587B20(void*, void*);   // 0x0000000140587B20
void* sub_0000000140587BB0(void*);   // 0x0000000140587BB0
void* sub_0000000140587BD0(void*);   // 0x0000000140587BD0
void* sub_000000014058ADD0(void*, void*);   // 0x000000014058ADD0
void* sub_000000014058B040(void*, void*);   // 0x000000014058B040
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

// 0x0000000140587CD0
void sub_0000000140587CD0(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_000000014057FEF0();
    Object_140587CD0 tLocal2;
    sub_000000014058ADD0(pLocal1, &tLocal2);
    Object_140587CD0_1 tLocal3;
    sub_000000014058B040(pLocal1, &tLocal3);
    for (; sub_0000000140587B20(&tLocal2, &tLocal3); sub_0000000140587BD0(&tLocal2))
    {
        Object_140587CD0_2* pLocal4 = (Object_140587CD0_2*)sub_0000000140587BB0(&tLocal2);
        Owner_141302E10* pLocal5 = pLocal4->p28;
        void* pLocal6 = sub_000000014044E550(pLocal5);
        Buffer tLocal7;
        void* pLocal8 = sub_000000014376F6D0(&tLocal7, nArg2);
        Buffer tLocal9;
        void* pLocal10 = sub_000000014039A230(pLocal6, &tLocal9, nullptr, (char*)sub_0000000140363840(pLocal6) - 1);
        pLocal5->Remove((unsigned long long)sub_0000000140583010(pLocal10, pLocal8));
        FreeBuffer(tLocal9);
        FreeBuffer(tLocal7);
        sub_000000014044E6C0(pLocal5);
    }
}
