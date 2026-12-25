// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A90E0;
struct Object_1457A90E0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    void* p20;                              // 0x20
};

bool sub_00000001457AA460(void*);   // 0x00000001457AA460
void* sub_00000001457AA500(void*);   // 0x00000001457AA500
bool sub_00000001457AA6D0(void*, void*);   // 0x00000001457AA6D0
void* sub_00000001457AA750(void*);   // 0x00000001457AA750
void* sub_00000001457AB8F0(void*, void*);   // 0x00000001457AB8F0
void* sub_00000001457AB9F0(void*, void*);   // 0x00000001457AB9F0

// 0x00000001457A90E0
unsigned char sub_00000001457A90E0(Object_1457A90E0* pArg1, void* pArg2)
{
    if (!sub_00000001457AA460(pArg2))
        return 0;
    void* pLocal1 = pArg1->p08;
    if (!sub_00000001457AA6D0(pLocal1, pArg2))
    {
        void* pLocal2 = pArg1->p20;
        void* pLocal3 = sub_00000001457AA500(pArg2);
        sub_00000001457AB8F0(pLocal2, pLocal3);
        return 0;
    }
    void* pLocal4 = pArg1->p20;
    void* pLocal5 = sub_00000001457AA750(pArg1->p08);
    sub_00000001457AB9F0(pLocal4, pLocal5);
    return 1;
}
