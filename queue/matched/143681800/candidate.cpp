// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143681800;
struct Object_143681800
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_0000000143681760(void*, void*, void*);   // 0x0000000143681760
extern "C" unsigned long long strlen(const char*);

// 0x0000000143681800
void* sub_0000000143681800(Object_143681800* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)strlen((const char*)pArg2);
    void* pLocal2 = 0;
    for (; !pLocal2 && pArg1; pArg1 = (Object_143681800*)pArg1->p08)
    {
        pLocal2 = sub_0000000143681760(pArg1, pArg2, pLocal1);
    }
    return pLocal2;
}
