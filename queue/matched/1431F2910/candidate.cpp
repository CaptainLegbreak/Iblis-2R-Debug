// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F2910;
struct Object_1431F2910_1;
struct Object_1431F2910_1
{
    char _unk0x00[0x8];
    Object_1431F2910_1* p08;                // 0x08
    Object_1431F2910_1* p10;                // 0x10
    char _unk0x18[0x1];
    char c19;                               // 0x19
};
struct Object_1431F2910
{
    char _unk0x00[0x10];
    Object_1431F2910_1* p10;                // 0x10
};

void* sub_00000001431F4150(void*);   // 0x00000001431F4150

// 0x00000001431F2910
void* sub_00000001431F2910(Object_1431F2910* pArg1)
{
    if (pArg1->p10->p10->c19)
    {
        Object_1431F2910_1* pLocal1;
        while (!(pLocal1 = pArg1->p10->p08)->c19 && pArg1->p10 == pLocal1->p10)
        {
            pArg1->p10 = pLocal1;
        }
        pArg1->p10 = pLocal1;
    }
    else
        pArg1->p10 = (Object_1431F2910_1*)sub_00000001431F4150(pArg1->p10->p10);
    return pArg1;
}
