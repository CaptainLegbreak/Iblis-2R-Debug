// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA04F0;
struct Object_142DA04F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014105E880(void*, int);   // 0x000000014105E880
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_0000000141254F50(void*, int);   // 0x0000000141254F50
void* sub_0000000141384770(void*);   // 0x0000000141384770
void* sub_00000001413AE220(void*);   // 0x00000001413AE220
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000142DA03D0(void*, void*, int);   // 0x0000000142DA03D0
int sub_00000001437763E0(void*, void*);   // 0x00000001437763E0

// 0x0000000142DA04F0
void* sub_0000000142DA04F0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    if (sub_0000000141254F50(pLocal1, nArg3))
    {
        Object_142DA04F0* pLocal2 = (Object_142DA04F0*)sub_000000014105E880(pLocal1, nArg3);
        if (pLocal2->n28)
        {
            void* pLocal3 = pLocal2->p00;
            if (!sub_00000001437763E0(sub_000000014033DC20(sub_0000000141119B50(sub_0000000141384770(sub_00000001413AE220(pLocal3)))), pArg2))
                return pLocal3;
        }
        return nullptr;
    }
    return sub_0000000142DA03D0(pArg1, pArg2, nArg3);
}
