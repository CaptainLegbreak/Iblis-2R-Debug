// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FD240;
struct Object_1431FD240_1;
struct Object_1431FD240
{
    void* p00;                          // 0x00
};
struct Object_1431FD240_1
{
    void* p00;                          // 0x00
};

void* sub_00000001431FCDB0(void*, int, void*);   // 0x00000001431FCDB0

// 0x00000001431FD240
int sub_00000001431FD240(void* pArg1, Object_1431FD240_1* pArg2)
{
    Object_1431FD240* pLocal1 = 0;
    int nLocal2;
    pLocal1 = (Object_1431FD240*)sub_00000001431FCDB0(pArg1, 176, &nLocal2);
    if (!nLocal2)
    {
        pLocal1->p00 = pArg1;
        pArg2->p00 = pLocal1;
    }
    return nLocal2;
}
