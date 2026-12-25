// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140888DF0;
struct Object_140888DF0
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
    int n70;                            // 0x70
    unsigned char n74;                  // 0x74
};

void* sub_00000001408848A0(void*);   // 0x00000001408848A0
void* sub_000000014088A2B0(void*, void*);   // 0x000000014088A2B0
void* sub_000000014088A9E0(void*, void*, void*);   // 0x000000014088A9E0
void setg_14088C600(void*, void*, void*, void*);   // 0x000000014088C600
// iblis: differs a member of the C++ library whose name can't be written here
void setp_14088C670(void*, void*, void*, void*);   // 0x000000014088C670
// iblis: differs a member of the C++ library whose name can't be written here
void sub_00000001439F46D0();   // 0x00000001439F46D0
// iblis: differs the caller goes on after it

// 0x0000000140888DF0
void sub_0000000140888DF0(Object_140888DF0* pArg1, void* pArg2, unsigned long long nArg3, int nArg4)
{
    if (nArg3 > 0x7FFFFFFF)
    {
        sub_00000001439F46D0();
    }
    if (nArg3 && (nArg4 & 6) != 6)
    {
        void* pLocal1 = &pArg1->n74;
        void* pLocal2 = sub_00000001408848A0(sub_000000014088A2B0(pLocal1, (void*)nArg3));
        sub_000000014088A9E0(pLocal2, pArg2, (void*)nArg3);
        pArg1->p68 = (char*)pLocal2 + nArg3;
        if (!(nArg4 & 4))
        {
            setg_14088C600(pArg1, pLocal2, pLocal2, pArg1->p68);
        }
        if (!(nArg4 & 2))
        {
            setp_14088C670(pArg1, pLocal2, nArg4 & 24 ? pArg1->p68 : pLocal2, pArg1->p68);
            if (nArg4 & 4)
            {
                setg_14088C600(pArg1, pLocal2, 0, pLocal2);
            }
        }
        nArg4 |= 1;
    }
    else
    {
        pArg1->p68 = 0;
    }
    pArg1->n70 = nArg4;
}
