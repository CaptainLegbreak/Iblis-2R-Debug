// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143096640;
struct Object_143096100;
struct Object_143096100
{
    void* p00;                          // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410E1FA0(void*);   // 0x00000001410E1FA0
void* sub_0000000143096640(Object_143096640*, void*);   // 0x0000000143096640

// 0x0000000143096100
void* sub_0000000143096100(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)448, pArg1);
    void* pLocal2 = ((Object_143096100*)sub_00000001410E1FA0(pArg2))->p00;
    return sub_0000000143096640((Object_143096640*)pLocal1, pLocal2);
}
