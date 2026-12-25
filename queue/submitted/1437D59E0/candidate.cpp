// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437D59E0;
struct Object_1437D59E0
{
    int n00;                            // 0x00
};

void* sub_00000001414C0AC0(void*, int);   // 0x00000001414C0AC0
void sub_0000000143700160(void*, int);   // 0x0000000143700160
void sub_00000001437D6440(void*);   // 0x00000001437D6440

// 0x00000001437D59E0
void sub_00000001437D59E0(void* pArg1, void* pArg2, void* pArg3)
{
    if (false)
    {
        sub_00000001437D6440(&pArg2);
    }
    int nLocal2;
    void* pLocal1 = &nLocal2;
    sub_0000000143700160(pArg1, ((Object_1437D59E0*)sub_00000001414C0AC0(pLocal1, 0))->n00);
}
