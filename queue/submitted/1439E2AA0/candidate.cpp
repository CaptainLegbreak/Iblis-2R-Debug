// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439E4240;
struct Object_1439E4350;
struct Object_1439E2AA0;
struct Object_1439E2AA0
{
    void* p00;                          // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014033EB00(void*);   // 0x000000014033EB00
void* sub_00000001439E3370(void*);   // 0x00000001439E3370
void* sub_00000001439E4240(Object_1439E4350*, Object_1439E4240*);   // 0x00000001439E4240

// 0x00000001439E2AA0
void* sub_00000001439E2AA0(void* pArg1)
{
    void* pLocal1 = sub_000000014033EB00((void*)136);
    void* pLocal4;
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000140335550((void*)136, pLocal1);
        void* pLocal3 = ((Object_1439E2AA0*)sub_00000001439E3370(pArg1))->p00;
        pLocal4 = sub_00000001439E4240((Object_1439E4350*)pLocal2, (Object_1439E4240*)pLocal3);
    }
    else
    {
        pLocal4 = 0;
    }
    return pLocal4;
}
