// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall send(void*, void*, int, int);
struct Object_1419EACA0;
struct Object_1419EACA0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

void sub_00000001419EADC0(void*);   // 0x00000001419EADC0
bool sub_00000001419EAF90(void*);   // 0x00000001419EAF90

// 0x00000001419EACA0
int sub_00000001419EACA0(Object_1419EACA0* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = 0;
    if (pArg1->n04 && nArg3 > 0)
    {
        if (sub_00000001419EAF90(pArg1))
        {
            nLocal1 = send((void*)(long long)pArg1->n00, pArg2, nArg3, 0);
        }
        if (nLocal1 < 0)
        {
            sub_00000001419EADC0(pArg1);
        }
    }
    return nLocal1;
}
