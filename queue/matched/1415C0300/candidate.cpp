// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415C0300;
struct Object_1415C0300
{
    void* p00;                          // 0x00
};

bool sub_00000001415C2E50(void*, void*);   // 0x00000001415C2E50
void* sub_00000001415C34C0(void*);   // 0x00000001415C34C0
void sub_00000001415C3780(void*);   // 0x00000001415C3780
bool sub_0000000143C63400(void*, void*);   // 0x0000000143C63400

// 0x00000001415C0300
void* sub_00000001415C0300(Object_1415C0300* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    for (; sub_00000001415C2E50(&pArg2, &pArg3); sub_00000001415C3780(&pArg2))
    {
        void* pLocal1 = sub_00000001415C34C0(&pArg2);
        if (sub_0000000143C63400(pLocal1, pArg4))
        {
            break;
        }
    }
    pArg1->p00 = pArg2;
    return pArg1;
}
