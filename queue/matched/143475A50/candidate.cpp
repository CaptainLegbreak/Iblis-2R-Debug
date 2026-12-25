// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143475A50;
struct Object_143475A50
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual char Slot4(void*);
    void* p08;                              // 0x08
};

extern char g_000000014B079D68[];   // 0x000000014B079D68
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_0000000143424F60(void*, void*);   // 0x0000000143424F60
void sub_0000000143424FD0(void*);   // 0x0000000143424FD0
void* sub_0000000143427180(void*, int, void*);   // 0x0000000143427180
void sub_0000000143427580(void*, void*, void*);   // 0x0000000143427580
void* sub_0000000143427990(void*, int);   // 0x0000000143427990
char sub_0000000143476030(int);   // 0x0000000143476030

// 0x0000000143475A50
void sub_0000000143475A50(Object_143475A50* pArg1, void* pArg2, int* pArg3)
{
    if (sub_0000000143476030(*pArg3))
    {
        if (!pArg2)
        {
            *pArg3 = 1;
            return;
        }
        if (pArg1->Slot4(pArg2))
        {
            void* pLocal1;
            sub_0000000143424F60(&pLocal1, g_000000014B079D68);
            if (!pArg1->p08)
            {
                void* pLocal2 = sub_00000001433D7BB0((void*)40);
                pArg1->p08 = pLocal2 ? sub_0000000143427180(pLocal2, 5, pArg3) : nullptr;
            }
            else
            {
                int nLocal3 = 0;
                for (int nLocal4 = sub_00000001433FEE50(pArg1->p08); nLocal3 < nLocal4; ++nLocal3)
                {
                    void* pLocal5;
                    void* pLocal6;
                    if (pArg2 == (pLocal5 = (pLocal6 = pArg1->p08, sub_0000000143427990(pLocal6, nLocal3))))
                    {
                        sub_0000000143424FD0(&pLocal1);
                        return;
                    }
                }
            }
            void* pLocal7 = pArg1->p08;
            sub_0000000143427580(pLocal7, pArg2, pArg3);
            sub_0000000143424FD0(&pLocal1);
        }
    }
}
