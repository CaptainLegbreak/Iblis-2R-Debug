// The code of 0x00000001411DED90 with other addresses and constants; the names are placeholders.
struct Object_1411DEF70;
struct Object_1411DEF70_1;
struct Object_1411DEF70
{
    char _unk0x00[0x8];
    unsigned char nA8;                  // 0x8
};
struct Object_1411DEF70_1
{
    char _unk0x00[0x8];
    unsigned char nA8;                  // 0x8
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001411DFC40(void*);   // 0x00000001411DFC40
void* sub_0000000141265D50(void*);   // 0x0000000141265D50
void sub_00000001412AEA70(void*, void*);   // 0x00000001412AEA70

// 0x00000001411DEF70
void* sub_00000001411DEF70(Object_1411DEF70_1* pArg1, void* pArg2, Object_1411DEF70* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1411DEF70*)(&pArg3->nA8), pArg1 = (Object_1411DEF70_1*)(&pArg1->nA8))
    {
        void* pLocal1 = sub_0000000140335550((void*)8, sub_00000001411DFC40(pArg3));
        void* pLocal2 = sub_0000000141265D50(pArg1);
        sub_00000001412AEA70(pLocal1, pLocal2);
    }
    return pArg3;
}
