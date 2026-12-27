// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ClientGlobalsStrc;
struct Object_143F9D410;
struct Object_143F9D410_1;
struct Object_143F9D410_2;
struct Object_143F9D410_2
{
    char _unk0x00[0x2];
    short n02;                              // 0x02
};
struct Object_143F9D410_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    short n30;                              // 0x30
    char _unk0x32[0x2];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x1AB];
    unsigned char n1E0;                     // 0x1E0
};
struct Object_143F9D410
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x27];
    int nC8;                                // 0xC8
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001408B8550(unsigned char, int);   // 0x00000001408B8550
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000143776840(void*, void*);   // 0x0000000143776840

// 0x0000000143F9D410
bool sub_0000000143F9D410(Object_143F9D410* pArg1, Object_143F9D410_1* pArg2)
{
    unsigned char nLocal1 = GetGlobalInitParams()->n9CF;
    void* pLocal2;
    void* pLocal3;
    if (!sub_00000001403975D0(&pArg1->nA0) && !(pLocal3 = sub_000000014033DC20(&pArg1->nA0), (pLocal2 = sub_0000000140F44550(pArg2->n30), sub_0000000143776840(pLocal2, pLocal3))))
    {
        if (Byte(pArg2->n00) == Byte(0))
        {
            Object_143F9D410_2* pLocal4 = (Object_143F9D410_2*)sub_00000001408B8550(nLocal1, pArg2->n34);
            void* pLocal5;
            void* pLocal6;
            if (!pLocal4 || !(pLocal6 = sub_000000014033DC20(&pArg1->nA0), (pLocal5 = sub_0000000140F44550(pLocal4->n02), sub_0000000143776840(pLocal5, pLocal6))))
                return true;
        }
        else
            return true;
    }
    switch (pArg1->nC8)
    {
    case 1:
        if (pArg2->n1E0)
            return true;
        break;
    case 2:
    case 3:
        if (!pArg2->n1E0)
            return true;
    }
    return false;
}
