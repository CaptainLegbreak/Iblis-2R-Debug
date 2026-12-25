// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437DC790;
struct Object_1437DC790_1;
struct Object_1437DC790
{
    void* p00;                          // 0x00
};
struct Object_1437DC790_1
{
    int n00;                            // 0x00
};

void* sub_00000001414C0AC0(void*, int);   // 0x00000001414C0AC0
void sub_0000000143700160(void*, int);   // 0x0000000143700160

// 0x00000001437DC790
void sub_00000001437DC790(Object_1437DC790* pArg1)
{
    if (pArg1->p00)
    {
        int nLocal2;
        void* pLocal1 = &nLocal2;
        int nLocal3 = ((Object_1437DC790_1*)sub_00000001414C0AC0(pLocal1, 0))->n00;
        void* pLocal4 = pArg1->p00;
        sub_0000000143700160(pLocal4, nLocal3);
        pArg1->p00 = 0;
    }
}
