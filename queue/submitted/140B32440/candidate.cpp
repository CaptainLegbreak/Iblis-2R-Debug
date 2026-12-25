// The code of 0x0000000140AB38E0 with other addresses and constants; the names are placeholders.
struct Object_140B34820;
struct Object_140B34820_1;
struct Object_140B32440;
struct Object_140B32440_1;
struct Object_140B32440
{
    char _unk0x00[0xC];
    unsigned char n150;                 // 0xC
};
struct Object_140B32440_1
{
    char _unk0x00[0xC];
    unsigned char n150;                 // 0xC
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140B32B30(void*);   // 0x0000000140B32B30
void* sub_0000000140B33E20(void*);   // 0x0000000140B33E20
void sub_0000000140B34820(void*, void*);   // 0x0000000140B34820

// 0x0000000140B32440
void* sub_0000000140B32440(Object_140B32440_1* pArg1, void* pArg2, Object_140B32440* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140B32440*)(&pArg3->n150), pArg1 = (Object_140B32440_1*)(&pArg1->n150))
    {
        void* pLocal1 = sub_0000000140335550((void*)12, sub_0000000140B32B30(pArg3));
        void* pLocal2 = sub_0000000140B33E20(pArg1);
        sub_0000000140B34820((Object_140B34820*)pLocal1, (Object_140B34820_1*)pLocal2);
    }
    return pArg3;
}
