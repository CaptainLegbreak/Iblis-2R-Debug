// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14320BEC0;
struct Object_14320BEC0
{
    void* p00;                          // 0x00
};

void sub_00000001431FC390(void*);   // 0x00000001431FC390
void sub_0000000143279A80(void*);   // 0x0000000143279A80

// 0x000000014320BEC0
int sub_000000014320BEC0(Object_14320BEC0* pArg1)
{
    if (!pArg1)
    {
        return 33;
    }
    void* pLocal1 = pArg1->p00;
    sub_00000001431FC390(pArg1);
    sub_0000000143279A80(pLocal1);
    return 0;
}
