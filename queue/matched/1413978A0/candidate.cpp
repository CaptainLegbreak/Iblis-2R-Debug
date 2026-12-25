// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413978A0;
struct Object_1413978A0
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_00000001410784E0(void*);   // 0x00000001410784E0
void* sub_000000014107A060(void*);   // 0x000000014107A060
void* sub_000000014128CB50(void*, int);   // 0x000000014128CB50
void* sub_000000014128E710(void*, int);   // 0x000000014128E710
void sub_000000014138A9A0(void*, int, void*, void*);   // 0x000000014138A9A0

// 0x00000001413978A0
void sub_00000001413978A0(Object_1413978A0* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00;
    sub_000000014138A9A0(pLocal1, nArg2, pArg3, gszEmptyAssertText);
    void* pLocal2 = *pArg1->p08;
    void* pLocal3 = sub_000000014128CB50(pLocal2, nArg2);
    if (pLocal3)
    {
        void* pLocal4 = pLocal3;
        int* pLocal5 = (int*)sub_00000001410784E0(pLocal4);
        for (int* pLocal6 = (int*)sub_000000014107A060(pLocal4); pLocal5 != pLocal6; ++pLocal5)
        {
            int nLocal7 = *pLocal5;
            void* pLocal8 = *pArg1->p08;
            void* pLocal9 = sub_000000014128E710(pLocal8, nLocal7);
            if (pLocal9)
            {
                void* pLocal10 = pArg1->p00;
                sub_000000014138A9A0(pLocal10, nLocal7, pLocal9, (void*)"  ");
            }
        }
    }
}
