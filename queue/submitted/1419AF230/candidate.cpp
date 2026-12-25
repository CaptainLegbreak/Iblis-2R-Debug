// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419AF230;
struct Object_1419AF230_1;
struct Object_1419AF230_2;
struct Object_1419AF230_2
{
    char _unk0x00[0x18];
};
struct Object_1419AF230_1
{
    char _unk0x00[0x18];
};
struct Object_1419AF230
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001419BAF60(void*, void*);   // 0x00000001419BAF60
void sub_00000001419BB5E0(void*, void*, void*, void*);   // 0x00000001419BB5E0
void sub_00000001419BCE60(void*, void*, void*);   // 0x00000001419BCE60
void* sub_00000001419BEEB0(void*);   // 0x00000001419BEEB0
void* sub_00000001419C2CD0(void*, void*, void*, unsigned char);   // 0x00000001419C2CD0
void* sub_00000001419C2FB0(void*, void*, void*, void*);   // 0x00000001419C2FB0
void sub_00000001419C35F0();   // 0x00000001419C35F0
void* sub_00000001419C37D0(void*, void*);   // 0x00000001419C37D0
void sub_00000001419C3E30(void*, void*, void*);   // 0x00000001419C3E30
void* sub_00000001419C4E00(void*);   // 0x00000001419C4E00

// 0x00000001419AF230
void sub_00000001419AF230(Object_1419AF230* pArg1, long long nArg2, unsigned char* pArg3)
{
    if ((unsigned long long)nArg2 > (unsigned long long)sub_00000001419C4E00(pArg1))
        sub_00000001419C35F0();
    Object_1419AF230* pLocal1 = pArg1;
    Object_1419AF230_1** pLocal2 = (Object_1419AF230_1**)(&pLocal1->n08);
    Object_1419AF230_1** pLocal3 = (Object_1419AF230_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_00000001419BAF60(pArg1, (void*)nArg2);
    void* pLocal6 = sub_00000001419BEEB0(pArg1);
    Object_1419AF230_2* pLocal7 = (Object_1419AF230_2*)sub_00000001419C37D0(pLocal6, pLocal5);
    Object_1419AF230_2* pLocal8 = &pLocal7[nLocal4];
    Object_1419AF230_2* pLocal9 = pLocal8;
    if (0 != 1)
    {
        pLocal9 = (Object_1419AF230_2*)sub_00000001419C2CD0(pArg1, pLocal8, (void*)(nArg2 - nLocal4), *pArg3);
        sub_00000001419C2FB0(pArg1, *pLocal2, *pLocal3, pLocal7);
    }
    else if (0)
    {
        sub_00000001419BCE60(pArg1, pLocal8, pLocal9);
        void* pLocal10 = sub_00000001419BEEB0(pArg1);
        sub_00000001419C3E30(pLocal10, pLocal7, pLocal5);
    }
    sub_00000001419BB5E0(pArg1, pLocal7, (void*)nArg2, pLocal5);
}
