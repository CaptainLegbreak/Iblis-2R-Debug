// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403E1BE0;
struct Object_1403E1BE0
{
    void* p00;                          // 0x00
};

void* sub_00000001403DDAB0(void*, void*);   // 0x00000001403DDAB0
void* sub_00000001403DE800(void*, void*);   // 0x00000001403DE800
void* sub_00000001403E4A30(int, void*);   // 0x00000001403E4A30

// 0x00000001403E1BE0
bool sub_00000001403E1BE0(Object_1403E1BE0* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001403DE800(pLocal1, (void*)11);
    void* pLocal3 = sub_00000001403E4A30(nArg2, pLocal2);
    void* pLocal4 = pArg1->p00;
    sub_00000001403DDAB0(pLocal4, (void*)(11 - (long long)((char*)pLocal3 - (char*)pLocal2)));
    return true;
}
