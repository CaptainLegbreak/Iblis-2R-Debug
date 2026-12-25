// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403E1610;
struct Object_1403E1610_1;
struct StringBuffer;
struct String_140753900;
struct Object_1403E1610_1
{
    void* _unk0x00[2];
};
struct Object_1403E1610
{
    StringBuffer* p00;                      // 0x00
    char _unk0x08[0x30];
    int n38;                                // 0x38
};

void PutReserve(StringBuffer&, unsigned long long);   // 0x00000001403CE660
void sub_00000001403CE690(String_140753900*, char);   // 0x00000001403CE690
void* sub_00000001403D4610(double*, double);   // 0x00000001403D4610
bool sub_00000001403DCB30(void*);   // 0x00000001403DCB30
bool sub_00000001403DCBA0(void*);   // 0x00000001403DCBA0
void* sub_00000001403DDAB0(void*, void*);   // 0x00000001403DDAB0
void* sub_00000001403DE800(void*, void*);   // 0x00000001403DE800
bool sub_00000001403DFCA0(void*);   // 0x00000001403DFCA0
void* sub_00000001403E4450(double, unsigned char*, int);   // 0x00000001403E4450

// 0x00000001403E1610
bool sub_00000001403E1610(Object_1403E1610* pArg1, double dArg2)
{
    void* pLocal1;
    if (sub_00000001403DCBA0(sub_00000001403D4610((double*)(&pLocal1), dArg2)))
    {
        if (0 != 1)
            return false;
        void* pLocal2;
        if (sub_00000001403DCB30(sub_00000001403D4610((double*)(&pLocal2), dArg2)))
        {
            PutReserve(*pArg1->p00, 3);
            sub_00000001403CE690((String_140753900*)pArg1->p00, 78);
            sub_00000001403CE690((String_140753900*)pArg1->p00, 97);
            sub_00000001403CE690((String_140753900*)pArg1->p00, 78);
            return true;
        }
        Object_1403E1610_1 tLocal3;
        if (sub_00000001403DFCA0(sub_00000001403D4610((double*)(&tLocal3), dArg2)))
        {
            PutReserve(*pArg1->p00, 9);
            sub_00000001403CE690((String_140753900*)pArg1->p00, 45);
        }
        else
            PutReserve(*pArg1->p00, 8);
        sub_00000001403CE690((String_140753900*)pArg1->p00, 73);
        sub_00000001403CE690((String_140753900*)pArg1->p00, 110);
        sub_00000001403CE690((String_140753900*)pArg1->p00, 102);
        sub_00000001403CE690((String_140753900*)pArg1->p00, 105);
        sub_00000001403CE690((String_140753900*)pArg1->p00, 110);
        sub_00000001403CE690((String_140753900*)pArg1->p00, 105);
        sub_00000001403CE690((String_140753900*)pArg1->p00, 116);
        sub_00000001403CE690((String_140753900*)pArg1->p00, 121);
        return true;
    }
    StringBuffer* pLocal4 = pArg1->p00;
    long long nLocal5 = (long long)sub_00000001403DE800(pLocal4, (void*)25);
    long long nLocal6 = (long long)sub_00000001403E4450(dArg2, (unsigned char*)nLocal5, pArg1->n38);
    StringBuffer* pLocal7 = pArg1->p00;
    sub_00000001403DDAB0(pLocal7, (void*)(25 - (nLocal6 - nLocal5)));
    return true;
}
