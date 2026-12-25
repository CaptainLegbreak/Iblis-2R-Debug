// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403DC950;
struct Object_1403DEC20;
struct Object_1419D6E30;
struct Object_1419D6E30
{
    void* p00;                          // 0x00
};

void* sub_00000001403DE840(Object_1403DC950*, Object_1403DEC20*, void*);   // 0x00000001403DE840
void sub_00000001419D6910(void*, void*);   // 0x00000001419D6910

// 0x00000001419D6E30
void* sub_00000001419D6E30(Object_1419D6E30* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1->p00;
    sub_00000001403DE840((Object_1403DC950*)pLocal1, (Object_1403DEC20*)pArg3, pArg4);
    sub_00000001419D6910(pArg2, pArg1);
    return pArg2;
}
