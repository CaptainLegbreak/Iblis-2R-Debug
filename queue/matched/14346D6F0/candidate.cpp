// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14346D6F0;
struct sub_000000014349F9C0_Object;
struct Object_14346D6F0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_14346D6F0* p10;                  // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x37];
    char c60;                               // 0x60
    char _unk0x61[0xB];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
};

char sub_0000000143468F30(int);   // 0x0000000143468F30
unsigned char sub_000000014346C990(void*);   // 0x000000014346C990
void* sub_000000014346CFD0(char*, void*, int*);   // 0x000000014346CFD0
char sub_0000000143471AB0(int);   // 0x0000000143471AB0
void* sub_000000014349F590(void*, int, void*);   // 0x000000014349F590
void* sub_000000014349F9C0(sub_000000014349F9C0_Object*, void*);   // 0x000000014349F9C0
void sub_000000014533DD80(unsigned short*, unsigned char*, int);   // 0x000000014533DD80

// 0x000000014346D6F0
bool sub_000000014346D6F0(Object_14346D6F0** pArg1, void* pArg2, int nArg3, char cArg4, void* pArg5, int* pArg6)
{
    if (sub_0000000143468F30(*pArg6))
        return false;
    char cLocal1 = 1;
    while (cLocal1 && !(*pArg1)->p10 && !(*pArg1)->c60 && (int)(long long)sub_000000014349F9C0((sub_000000014349F9C0_Object*)(&(*pArg1)->n28), (void*)"%%ParentIsRoot") == -1)
    {
        int nLocal2 = (int)sub_000000014349F9C0((sub_000000014349F9C0_Object*)(&(*pArg1)->n28), (void*)"%%Parent");
        if (nLocal2 != -1)
        {
            int nLocal3 = 0;
            void* pLocal4 = sub_000000014349F590(&(*pArg1)->n28, nLocal2, &nLocal3);
            if (pLocal4 && nLocal3 > 0 && nLocal3 < nArg3)
            {
                sub_000000014533DD80((unsigned short*)pLocal4, (unsigned char*)pArg2, nLocal3 + 1);
                if (!strcmp((const char*)pArg2, "root"))
                    return true;
            }
        }
        int nLocal5 = 0;
        Object_14346D6F0* pLocal6 = (Object_14346D6F0*)sub_000000014346CFD0((char*)pArg2, (*pArg1)->p08, &nLocal5);
        if (sub_0000000143468F30(nLocal5))
        {
            *pArg6 = nLocal5;
            return false;
        }
        Object_14346D6F0* pLocal7 = nullptr;
        int nLocal8 = 0;
        if (cArg4)
            pLocal7 = (Object_14346D6F0*)sub_000000014346CFD0((char*)pArg2, pArg5, &nLocal8);
        if (cArg4 && sub_0000000143471AB0(nLocal8) && pLocal7->n70 == 0)
        {
            (*pArg1)->p10 = pLocal7;
            pLocal7->p10 = pLocal6;
        }
        else
        {
            (*pArg1)->p10 = pLocal6;
            if (cArg4)
                pLocal7->n6C = 0;
        }
        *pArg1 = pLocal6;
        cLocal1 = sub_000000014346C990(pArg2);
    }
    return true;
}
