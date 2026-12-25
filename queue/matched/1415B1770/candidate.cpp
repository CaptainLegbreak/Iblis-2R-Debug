// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E350;
struct Object_14069E350
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void* sub_000000014072C410(void*);   // 0x000000014072C410
void* sub_00000001415B3C60(void*, void*);   // 0x00000001415B3C60

// 0x00000001415B1770
void* sub_00000001415B1770(void* pArg1, int nArg2)
{
    void* pLocal1;
    if (nArg2 >= 0 && (unsigned long long)(unsigned int)nArg2 < (unsigned long long)sub_000000014069E350((Object_14069E350*)pArg1))
    {
        void* pLocal2 = &((Object_14069E350*)pArg1)->n58;
        pLocal1 = sub_000000014072C410(sub_00000001415B3C60(pLocal2, (void*)(long long)nArg2));
    }
    else
        pLocal1 = nullptr;
    return pLocal1;
}
