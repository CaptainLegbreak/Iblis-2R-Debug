// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437DA3C0;
struct MSGSRC;
struct sub_000000014033A950_Object;
struct MSGSRC
{
    unsigned short facility;                // 0x00
    char _unk0x02[0x6];
    void* module;                           // 0x08
    MSGSRC* next;                           // 0x10
};
struct Object_1437DA3C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    MSGSRC* p08;                            // 0x08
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
    MSGSRC* curr = serrstatic->p08;
    while (curr && curr->facility != facility)
    {
        curr = curr->next;
    }
    if (curr)
        module = curr->module;
    void* pLocal6 = module;
    sub_000000014033A950((sub_000000014033A950_Object*)(&lock));
    return pLocal6;
}
