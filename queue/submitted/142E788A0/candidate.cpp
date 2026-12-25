// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142E788A0;
struct sub_0000000140362550_Pair;
struct Object_142E788A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    char _unk0x2A[0x6];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000140362550_Pair
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140362550(sub_0000000140362550_Pair const*, sub_0000000140362550_Pair const*);   // 0x0000000140362550
// iblis: differs the result is used here
void* sub_00000001404819E0(void*, void*, void*);   // 0x00000001404819E0
void* sub_0000000142E83C60(void*);   // 0x0000000142E83C60
void* sub_0000000142E842C0(void*);   // 0x0000000142E842C0

// 0x0000000142E788A0
unsigned char sub_0000000142E788A0(void* pArg1, void* pArg2, unsigned char* pArg3)
{
    unsigned char nLocal1 = 1;
    sub_0000000140362550_Pair tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"Radeon RX 550", (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_0000000140362550_Pair tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"Radeon RX 560", (unsigned long long)sub_0000000140335370(&nLocal5));
    sub_0000000140362550_Pair tLocal6;
    unsigned char nLocal7;
    sub_00000001403353E0(&tLocal6, (void const*)"Radeon RX 570", (unsigned long long)sub_0000000140335370(&nLocal7));
    Buffer tLocal8;
    unsigned char nLocal9;
    sub_00000001403353E0(&tLocal8, (void const*)"Radeon RX 5500", (unsigned long long)sub_0000000140335370(&nLocal9));
    Buffer tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)"Radeon RX 5600", (unsigned long long)sub_0000000140335370(&nLocal11));
    Buffer tLocal12;
    unsigned char nLocal13;
    sub_00000001403353E0(&tLocal12, (void const*)"Radeon RX 5700", (unsigned long long)sub_0000000140335370(&nLocal13));
    void* pLocal14 = pArg2;
    Object_142E788A0* pLocal15 = (Object_142E788A0*)sub_0000000142E83C60(pLocal14);
    for (Object_142E788A0* pLocal16 = (Object_142E788A0*)sub_0000000142E842C0(pLocal14); pLocal15 != pLocal16; ++pLocal15)
    {
        Object_142E788A0* pLocal17 = pLocal15;
        void* pLocal18 = sub_00000001404819E0(pArg1, &pLocal17->n00, nullptr);
        if (pLocal18 != (void*)-1)
        {
            if ((!sub_0000000140362550((sub_0000000140362550_Pair const*)(&tLocal2), (sub_0000000140362550_Pair const*)(&pLocal17->n00)) || !sub_0000000140362550((sub_0000000140362550_Pair const*)(&tLocal4), (sub_0000000140362550_Pair const*)(&pLocal17->n00)) || !sub_0000000140362550((sub_0000000140362550_Pair const*)(&tLocal6), (sub_0000000140362550_Pair const*)(&pLocal17->n00))) && (sub_00000001404819E0(pArg1, &tLocal8, nullptr) != (void*)-1 || sub_00000001404819E0(pArg1, &tLocal10, nullptr) != (void*)-1 || sub_00000001404819E0(pArg1, &tLocal12, nullptr) != (void*)-1))
                continue;
            nLocal1 = pLocal17->n28;
            *pArg3 = pLocal17->n29;
            break;
        }
    }
    unsigned char nLocal19 = nLocal1;
    FreeBuffer(tLocal12);
    FreeBuffer(tLocal10);
    FreeBuffer(tLocal8);
    FreeBuffer(*(Buffer*)(&tLocal6));
    FreeBuffer(*(Buffer*)(&tLocal4));
    FreeBuffer(*(Buffer*)(&tLocal2));
    return nLocal19;
}
