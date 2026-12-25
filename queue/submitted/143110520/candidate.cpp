// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct SamplerCache;

void sub_0000000142C9CA90(void*);   // 0x0000000142C9CA90
void* FindOrCreateSampler(SamplerCache*, void*, void*);   // 0x00000001430A3FD0
void* sub_00000001430A49E0(void*, void*);   // 0x00000001430A49E0
void* sub_0000000143112B10();   // 0x0000000143112B10

// 0x0000000143110520
void sub_0000000143110520(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143112B10();
    void* pLocal2;
    sub_00000001430A49E0(pArg3, FindOrCreateSampler((SamplerCache*)pLocal1, &pLocal2, pArg2));
    sub_0000000142C9CA90(&pLocal2);
}
