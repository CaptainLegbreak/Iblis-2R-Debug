// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143431C90)(void*, int);
struct Object_143431C90;
struct Object_143431C90_1;
struct Object_143431C90_1
{
    void* p00;                              // 0x00
    Fn_143431C90 p08;                       // 0x08
};
struct Object_143431C90
{
    void* p00;                              // 0x00
    Object_143431C90_1* p08;                // 0x08
};

unsigned short sub_0000000143401AC0(void*, int);   // 0x0000000143401AC0
char sub_00000001434342B0(void*, unsigned short);   // 0x00000001434342B0

// 0x0000000143431C90
bool sub_0000000143431C90(Object_143431C90* pArg1, int nArg2, int nArg3, unsigned int nArg4)
{
    Object_143431C90* pLocal1 = pArg1;
    Object_143431C90_1* pLocal2 = pLocal1->p08;
    pLocal2->p08(pLocal2->p00, nArg2);
    void* pLocal3;
    if (nArg2 != nArg3 && (pLocal3 = pLocal1->p00, sub_00000001434342B0(pLocal3, (unsigned short)nArg4)))
    {
        void* pLocal4 = pLocal1->p00;
        unsigned short nLocal5 = sub_0000000143401AC0(pLocal4, nArg2);
        while ((++nArg2) <= nArg3)
        {
            void* pLocal6 = pLocal1->p00;
            unsigned short nLocal7 = sub_0000000143401AC0(pLocal6, nArg2);
            if (nLocal7 != nLocal5)
            {
                pLocal2->p08(pLocal2->p00, nArg2);
                nLocal5 = nLocal7;
            }
        }
    }
    return true;
}
