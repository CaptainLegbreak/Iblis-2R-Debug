// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A40150;
struct Object_144A40150
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

bool sub_0000000144A3FFB0(void*, void*, void*);   // 0x0000000144A3FFB0
void* sub_0000000144A41A90(void*, void*);   // 0x0000000144A41A90
void* sub_0000000144A41BF0(void*, void*);   // 0x0000000144A41BF0
void* sub_0000000144A43DC0(void*, void*);   // 0x0000000144A43DC0
void* sub_0000000144A443C0(void*, void*);   // 0x0000000144A443C0
void* sub_0000000144A449C0(void*, void*);   // 0x0000000144A449C0
void* sub_0000000144A466F0(void*);   // 0x0000000144A466F0

// 0x0000000144A40150
unsigned char sub_0000000144A40150(Object_144A40150* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000144A3FFB0(pArg1, pArg2, pArg3))
    {
        void* pLocal1 = &pArg1->n20;
        Object_144A40150* pLocal2 = pArg1;
        void* pLocal3 = sub_0000000144A41A90(pLocal2, pArg2);
        sub_0000000144A43DC0(pLocal1, sub_0000000144A41BF0(pLocal3, pArg3));
        Object_144A40150* pLocal4 = pArg1;
        void* pLocal5 = sub_0000000144A41A90(pLocal4, pArg2);
        sub_0000000144A449C0(pLocal5, pArg3);
        Object_144A40150* pLocal6 = pArg1;
        if (!sub_0000000144A466F0(sub_0000000144A41A90(pLocal6, pArg2)))
        {
            Object_144A40150* pLocal7 = pArg1;
            sub_0000000144A443C0(pLocal7, pArg2);
        }
        return 1;
    }
    return 0;
}
