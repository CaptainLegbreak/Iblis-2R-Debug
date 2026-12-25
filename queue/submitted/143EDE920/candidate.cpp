// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E350;
struct Object_140892770;

void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void sub_0000000140892770(Object_140892770*, unsigned char);   // 0x0000000140892770
void* sub_00000001408AEB00(void*, int);   // 0x00000001408AEB00
void* sub_00000001415B1770(void*, int);   // 0x00000001415B1770

// 0x0000000143EDE920
void sub_0000000143EDE920(Object_14069E350* pArg1, unsigned char nArg2)
{
    for (int nLocal1 = 0; (unsigned long long)(long long)nLocal1 < (unsigned long long)sub_000000014069E350(pArg1); ++nLocal1)
    {
        Object_140892770* pLocal2 = (Object_140892770*)sub_00000001408AEB00(pArg1, nLocal1);
        if (pLocal2)
            sub_0000000140892770(pLocal2, nArg2);
        sub_0000000143EDE920((Object_14069E350*)sub_00000001415B1770(pArg1, nLocal1), nArg2);
    }
}
