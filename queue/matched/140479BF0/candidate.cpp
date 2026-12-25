// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140479BF0;
struct Object_140479BF0
{
    void* p00;                          // 0x00
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
void* MemberEnd(void*, void*);   // 0x000000014035E790

// 0x0000000140479BF0
bool sub_0000000140479BF0(void* pArg1, void* pArg2)
{
    void* pLocal2;
    void* pLocal1 = FindMember(pArg1, &pLocal2, pArg2);
    void* pLocal4;
    void* pLocal3 = ((Object_140479BF0*)MemberEnd(pArg1, &pLocal4))->p00;
    return sub_0000000140357020((void**)pLocal1, pLocal3);
}
