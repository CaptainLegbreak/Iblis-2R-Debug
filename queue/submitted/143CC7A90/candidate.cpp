// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC7A90;
struct Object_143CC7A90
{
    void* p00;                              // 0x00
};

extern void* g_00000001485CCD48;   // 0x00000001485CCD48
void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
void* sub_000000014041FFC0(void*);   // 0x000000014041FFC0
bool sub_0000000140F575A0(void*, void*);   // 0x0000000140F575A0
void* sub_0000000143CC7A00(void*, void*);   // 0x0000000143CC7A00
bool sub_0000000143CC9750(void*, void*);   // 0x0000000143CC9750

// 0x0000000143CC7A90
bool sub_0000000143CC7A90(void* pArg1, long long* pArg2)
{
    bool bLocal1 = false;
    unsigned long long nLocal2;
    if (sub_0000000143CC9750(pArg1, &nLocal2))
    {
        void* pLocal3;
        sub_0000000143CC7A00(pArg1, &pLocal3);
        if (sub_0000000140F575A0(pLocal3, g_00000001485CCD48))
        {
            Object_143CC7A90 tLocal4 = {};
            void* pLocal5 = sub_0000000140419150(pLocal3, tLocal4.p00);
            unsigned long long nLocal6 = (unsigned long long)sub_000000014041FFC0(pLocal5);
            if (nLocal6 < nLocal2)
            {
                *pArg2 = nLocal2 - nLocal6;
                bLocal1 = true;
            }
        }
    }
    return bLocal1;
}
