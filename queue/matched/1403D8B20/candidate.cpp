// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D56E0;
struct Object_1403D56E0
{
    unsigned long long ap00[1];             // 0x00
    char _unk0x08[0xCF8];
    unsigned long long pD00;                // 0xD00
};

void* sub_00000001403D56E0(Object_1403D56E0*, void*);   // 0x00000001403D56E0
bool sub_00000001403D5840(void*, void*);   // 0x00000001403D5840
void sub_00000001403DE990(void*, void*);   // 0x00000001403DE990

// 0x00000001403D8B20
void* sub_00000001403D8B20(Object_1403D56E0* pArg1, int nArg2)
{
    if (nArg2 == 0)
        return sub_00000001403D56E0(pArg1, nullptr);
    if (nArg2 == 1)
        return pArg1;
    if (sub_00000001403D5840(pArg1, (void*)1))
        return sub_00000001403D56E0(pArg1, (void*)(unsigned long long)(unsigned int)nArg2);
    unsigned long long nLocal1 = 0;
    for (unsigned long long nLocal2 = 0; nLocal2 < pArg1->pD00; ++nLocal2)
    {
        long long nLocal3 = pArg1->ap00[nLocal2] >> 32;
        long long nLocal4 = pArg1->ap00[nLocal2] & 0xFFFFFFFF;
        long long nLocal5 = (unsigned long long)(unsigned int)nArg2 * nLocal3;
        long long nLocal6 = (unsigned long long)(unsigned int)nArg2 * nLocal4;
        unsigned long long nLocal7 = nLocal6 + nLocal1;
        unsigned long long nLocal8 = nLocal5 + (nLocal7 >> 32);
        pArg1->ap00[nLocal2] = nLocal7 & 0xFFFFFFFF | nLocal8 << 32;
        nLocal1 = nLocal8 >> 32;
    }
    if (nLocal1 > 0)
        sub_00000001403DE990(pArg1, (void*)nLocal1);
    return pArg1;
}
