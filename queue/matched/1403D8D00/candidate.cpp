// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D56E0;
struct Object_1403D56E0
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xCF8];
    unsigned long long pD00;                // 0xD00
};

void* sub_00000001403D56E0(Object_1403D56E0*, void*);   // 0x00000001403D56E0
bool sub_00000001403D5840(void*, void*);   // 0x00000001403D5840
void* sub_00000001403DD3D0(void*, void*, void*, void*);   // 0x00000001403DD3D0
void sub_00000001403DE990(void*, void*);   // 0x00000001403DE990

// 0x00000001403D8D00
void* sub_00000001403D8D00(Object_1403D56E0* pArg1, void* pArg2)
{
    if (!pArg2)
        return sub_00000001403D56E0(pArg1, nullptr);
    if (pArg2 == (void*)1)
        return pArg1;
    if (sub_00000001403D5840(pArg1, (void*)1))
        return sub_00000001403D56E0(pArg1, pArg2);
    void* pLocal1 = nullptr;
    for (unsigned long long nLocal2 = 0; nLocal2 < pArg1->pD00; ++nLocal2)
    {
        void* pLocal3;
        pArg1->ap00[nLocal2] = sub_00000001403DD3D0(pArg1->ap00[nLocal2], pArg2, pLocal1, &pLocal3);
        pLocal1 = pLocal3;
    }
    if (pLocal1 > nullptr)
        sub_00000001403DE990(pArg1, pLocal1);
    return pArg1;
}
