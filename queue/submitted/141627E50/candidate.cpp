// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141627E50;
struct Object_141627E50
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_000000014069EDA0(void*);   // 0x000000014069EDA0
void* sub_000000014072C410(void*);   // 0x000000014072C410
void* sub_000000014082B560(void*);   // 0x000000014082B560
void* sub_00000001415B3C60(void*, void*);   // 0x00000001415B3C60

// 0x0000000141627E50
void* sub_0000000141627E50(Object_141627E50* pArg1)
{
    void* pLocal1 = nullptr;
    for (int nLocal2 = 0; (unsigned long long)(long long)nLocal2 < (unsigned long long)sub_000000014069EDA0(&pArg1->n58) && !pLocal1; ++nLocal2)
    {
        void* pLocal3 = &pArg1->n58;
        pLocal1 = sub_000000014082B560(sub_000000014072C410(sub_00000001415B3C60(pLocal3, (void*)(long long)nLocal2)));
        if (!pLocal1)
        {
            void* pLocal4 = &pArg1->n58;
            pLocal1 = sub_0000000141627E50((Object_141627E50*)sub_000000014069DE00(sub_00000001415B3C60(pLocal4, (void*)(long long)nLocal2)));
        }
    }
    return pLocal1;
}
