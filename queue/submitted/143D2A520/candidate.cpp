// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D2A400;
struct Object_143D2A520;
struct Object_143D2A520_1;
struct Object_143D2A520_2;
struct Object_143D426B0;
struct Object_143D2A520_2
{
    char _unk0x00[0x28];
};
struct Object_143D2A520_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_143D2A520
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_143D2A400
{
    char _unk0x00[0x1E188];
    unsigned char n1E188;                   // 0x1E188
};

bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
void* sub_0000000143D19E50(void*, void*);   // 0x0000000143D19E50
int sub_0000000143D2A400(Object_143D2A400*, void**, void*);   // 0x0000000143D2A400
int sub_0000000143D2A6C0(void*, void*, void*);   // 0x0000000143D2A6C0
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
bool sub_0000000143D426B0(Object_143D426B0*);   // 0x0000000143D426B0
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a destructor, called for a part of the object

// 0x0000000143D2A520
int sub_0000000143D2A520(Object_143D2A400* pArg1, void** pArg2, void* pArg3)
{
    int nLocal1 = 2;
    void* pLocal2 = &pArg1->n1E188;
    void* pLocal3;
    if (sub_0000000143D426B0((Object_143D426B0*)sub_0000000143D42310(pLocal2, *pArg2)) && sub_00000001404B6780(&((Object_143D2A520*)sub_0000000143D42830((pLocal3 = &pArg1->n1E188, sub_0000000143D42310(pLocal3, *pArg2))))->n48))
    {
        void* pLocal4 = &pArg1->n1E188;
        nLocal1 = sub_0000000143D2A400(pArg1, (void**)sub_00000001404B67A0(&((Object_143D2A520_1*)sub_0000000143D42830(sub_0000000143D42310(pLocal4, *pArg2)))->n48), pArg3);
        if (nLocal1 == 1)
        {
            void* pLocal5 = &pArg1->n1E188;
            void* pLocal6 = sub_0000000143D42830(sub_0000000143D42310(pLocal5, *pArg2));
            Object_143D2A520_2 tLocal7;
            nLocal1 = sub_0000000143D2A6C0(pArg1, sub_0000000143D19E50(pLocal6, &tLocal7), pArg3);
            sub_0000000144B4C600(&tLocal7);
        }
    }
    return nLocal1;
}
