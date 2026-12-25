// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457A0730;
struct Object_1457A0730
{
    void* p00;                          // 0x00
};

struct RepeatedPtrFieldBase
{
    RepeatedPtrFieldBase();   // 0x0000000143BE62A0
    void* _unk0x00[1];
};
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014162D230(void*);   // 0x000000014162D230
void sub_000000014162E2A0(void*, int);   // 0x000000014162E2A0
int sub_00000001457A09C0(void*, void*);   // 0x00000001457A09C0
bool sub_00000001457A2990(void*, void*);   // 0x00000001457A2990
void* sub_00000001457A2A60(void*);   // 0x00000001457A2A60
void* sub_00000001457A2B00(void*);   // 0x00000001457A2B00

// 0x00000001457A0730
void* sub_00000001457A0730(void* pArg1, void* pArg2, Object_1457A0730* pArg3)
{
    ((RepeatedPtrFieldBase*)pArg1)->RepeatedPtrFieldBase::RepeatedPtrFieldBase();
    int nLocal1 = sub_00000001457A09C0(pArg2, pArg3->p00);
    if (nLocal1 != -1)
    {
        sub_000000014162E2A0(pArg1, nLocal1);
    }
    for (; sub_00000001457A2990(&pArg2, pArg3); sub_00000001457A2B00(&pArg2))
    {
        void* pLocal2 = sub_00000001457A2A60(&pArg2);
        Erase(sub_000000014162D230(pArg1), pLocal2);
    }
    return pArg1;
}
