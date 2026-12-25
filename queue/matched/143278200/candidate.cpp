// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143278200;
struct Object_143278200_1;
struct Object_143278200
{
    void* p00;                          // 0x00
};
struct Object_143278200_1
{
    void* p00;                          // 0x00
};

void* sub_00000001431FCDB0(void*, int, void*);   // 0x00000001431FCDB0

// 0x0000000143278200
int sub_0000000143278200(void* pArg1, Object_143278200* pArg2)
{
    Object_143278200_1* pLocal2 = 0;
    pArg2->p00 = 0;
    int nLocal1;
    pLocal2 = (Object_143278200_1*)sub_00000001431FCDB0(pArg1, 8, &nLocal1);
    if (!nLocal1)
    {
        pLocal2->p00 = pArg1;
        pArg2->p00 = pLocal2;
    }
    return nLocal1;
}
