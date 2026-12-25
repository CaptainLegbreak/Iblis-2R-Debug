// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F5AFA0;
struct Object_142F5AFA0
{
    char _unk0x00[0x2B8];
    unsigned char n2B8;                     // 0x2B8
};

bool sub_00000001419F5090();   // 0x00000001419F5090
void* sub_0000000142C31C00(void*, void*, void*);   // 0x0000000142C31C00
void* sub_0000000142CE4470(void*);   // 0x0000000142CE4470
void* sub_0000000142CEF410(void*);   // 0x0000000142CEF410
void* sub_0000000142D012C0(void*, void*);   // 0x0000000142D012C0

// 0x0000000142F5AFA0
void* sub_0000000142F5AFA0(Object_142F5AFA0* pArg1, void* pArg2)
{
    if (sub_00000001419F5090())
    {
        void* pLocal1 = sub_0000000142CEF410(&pArg1->n2B8);
        void* pLocal2 = sub_0000000142CE4470(&pArg1->n2B8);
        void* pLocal3 = sub_0000000142C31C00(pLocal2, pLocal1, &pArg2);
        if (pLocal3 != sub_0000000142CEF410(&pArg1->n2B8))
        {
            void* pLocal4 = &pArg1->n2B8;
            return sub_0000000142D012C0(pLocal4, pLocal3);
        }
    }
}
