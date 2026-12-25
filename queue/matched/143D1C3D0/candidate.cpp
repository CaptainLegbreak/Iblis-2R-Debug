// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D1C3D0;
struct Object_143D1C3D0_1;
struct Object_143D1C3D0_2;
struct Object_143D1C3D0_3;
struct Object_143D1C3D0_4;
struct Object_143D42670;
struct Object_143D42710;
struct Object_143D49A70;
struct Object_143D1C3D0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143D1C3D0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143D1C3D0_2
{
    char _unk0x00[0x28];
};
struct Object_143D1C3D0_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_143D1C3D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1E16F];
    unsigned char n1E188;                   // 0x1E188
};

void* Erase(void*, void*);   // 0x00000001403BFE60
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_0000000143D19E50(void*, void*);   // 0x0000000143D19E50
int sub_0000000143D1BFC0(void*, void*, void*, void*, unsigned char);   // 0x0000000143D1BFC0
bool sub_0000000143D24890(void*, void*, void*, unsigned char, void*);   // 0x0000000143D24890
bool sub_0000000143D25070(void*, void*, void*, void*);   // 0x0000000143D25070
void* sub_0000000143D42250(void*, void*);   // 0x0000000143D42250
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
bool sub_0000000143D42670(Object_143D42670*);   // 0x0000000143D42670
bool sub_0000000143D42710(Object_143D42710*);   // 0x0000000143D42710
void* sub_0000000143D42750(void*);   // 0x0000000143D42750
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
void* sub_0000000143D42B60(void*);   // 0x0000000143D42B60
bool sub_0000000143D48510(Object_143D49A70*, void*);   // 0x0000000143D48510
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a destructor, called for a part of the object

// 0x0000000143D1C3D0
int sub_0000000143D1C3D0(Object_143D1C3D0* pArg1, void* pArg2, void* pArg3, Object_143D49A70* pArg4)
{
    sub_0000000143D48510(pArg4, &pArg1->n00);
    int nLocal1 = 0;
    void* pLocal2 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(pArg2);
    unsigned long long nLocal3;
    unsigned long long nLocal4;
    if (sub_0000000143D25070(pArg1, &pLocal2, &nLocal4, &nLocal3))
    {
        for (unsigned long long nLocal5 = nLocal4; nLocal5 <= nLocal3; ++nLocal5)
        {
            void* pLocal6 = &pArg1->n1E188;
            void* pLocal7 = sub_0000000143D42310(pLocal6, (void*)nLocal5);
            if (((Object_143D1C3D0_1*)sub_0000000143D42830(pLocal7))->n0C == 0x4F5349)
            {
                void* pLocal8 = sub_0000000143D42830(pLocal7);
                Object_143D1C3D0_2 tLocal9;
                nLocal1 = sub_0000000143D1BFC0(pArg1, sub_0000000143D19E50(pLocal8, &tLocal9), pArg3, pArg4, 0);
                sub_0000000144B4C600(&tLocal9);
                if (nLocal1 == 2 || nLocal1 == 1)
                    break;
            }
        }
    }
    if (nLocal1 == 3 || nLocal1 == 0)
    {
        void* pLocal10 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(pArg2);
        void* pLocal11;
        void* pLocal12;
        if (sub_0000000143D24890(pArg1, &pLocal10, &nLocal4, 0, pArg4) && sub_0000000143D42670((Object_143D42670*)(pLocal12 = &pArg1->n18, sub_0000000143D42250(pLocal12, (void*)nLocal4))) && sub_0000000143D42710((Object_143D42710*)(&((Object_143D1C3D0_3*)sub_0000000143D42750((pLocal11 = &pArg1->n18, sub_0000000143D42250(pLocal11, (void*)nLocal4))))->n10)))
        {
            void* pLocal13 = &pArg1->n18;
            Erase(pArg3, sub_0000000143D42B60(&((Object_143D1C3D0_4*)sub_0000000143D42750(sub_0000000143D42250(pLocal13, (void*)nLocal4)))->n10));
            nLocal1 = 2;
        }
    }
    return nLocal1;
}
