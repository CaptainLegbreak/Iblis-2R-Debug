// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143639090;
struct Object_14363A120;

int sub_0000000143639090(void*, void*, int, void*, Object_143639090*, unsigned char*, void*);   // 0x0000000143639090
void* sub_000000014363A120(Object_14363A120*);   // 0x000000014363A120

// 0x0000000143639500
int sub_0000000143639500(void* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6)
{
    int nLocal1;
    sub_000000014363A120((Object_14363A120*)(&nLocal1));
    nLocal1 = 5;
    int nLocal2 = 2;
    int nLocal3 = 1;
    return sub_0000000143639090(pArg1, pArg2, nArg3, pArg4, (Object_143639090*)pArg5, (unsigned char*)pArg6, &nLocal1);
}
