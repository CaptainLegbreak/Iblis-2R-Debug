// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437DA3C0;
struct Object_1437DA3C0_1;
struct sub_000000014033A950_Object;
struct Object_1437DA3C0_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    void* p08;                              // 0x08
    Object_1437DA3C0_1* p10;                // 0x10
};
struct Object_1437DA3C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_1437DA3C0_1* p08;                // 0x08
    int n10;                                // 0x10
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001437D95F0();   // 0x00000001437D95F0
void* sub_00000001437E1C10();   // 0x00000001437E1C10

// 0x00000001437DA3C0
void* sub_00000001437DA3C0(int errorcode)
{
    Object_1437DA3C0* serrstatic = (Object_1437DA3C0*)sub_00000001437E1C10();
    void* lock;
    Lock_143E5C680(&lock, &serrstatic->n00);
    if (serrstatic->n10 == 0)
    {
        serrstatic->n10 = 1;
        sub_00000001437D95F0();
    }
    unsigned short facility = (unsigned short)((unsigned int)errorcode >> 16 & 0xFFF);
    void* module = nullptr;
    Object_1437DA3C0_1* curr = serrstatic->p08;
    while (curr && curr->n00 != facility)
    {
        curr = curr->p10;
    }
    if (curr)
        module = curr->p08;
    void* pLocal6 = module;
    sub_000000014033A950((sub_000000014033A950_Object*)(&lock));
    return pLocal6;
}
