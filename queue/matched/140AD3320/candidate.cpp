// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AD31A0;
struct Object_140AD3320;
struct Object_140AD3320_1;
struct Object_140AD3320_2;
struct Object_140AD3320_3;
struct Object_140AD3320
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x90];
    int aC8[123];
    int n2B4;                           // 0x2B4
    char _unk0x2B8[0xC8];
    unsigned char n380;                 // 0x380
};
struct Object_140AD3320_1
{
    unsigned int n00;                   // 0x00
};
struct Object_140AD3320_2
{
    unsigned int n00;                   // 0x00
};
struct Object_140AD3320_3
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
};

float cosf(float);   // 0x00000001403961C0
int sub_00000001409E8CC0(void*);   // 0x00000001409E8CC0
int sub_0000000140AD31A0(unsigned int, int, void*, int, Object_140AD31A0*);   // 0x0000000140AD31A0
unsigned char sub_0000000140B08950(int, int, int*, int);   // 0x0000000140B08950

// 0x0000000140AD3320
bool sub_0000000140AD3320(Object_140AD3320* pArg1)
{
    if (!pArg1)
    {
        return false;
    }
    int nLocal1 = pArg1->n380;
    if (nLocal1 <= 0)
    {
        return false;
    }
    unsigned char nLocal2 = 0;
    void* pLocal4;
    if (pArg1->n34 > 0)
    {
        int nLocal3 = pArg1->aC8[pArg1->n34 - 1];
        pLocal4 = &nLocal3;
    }
    else
    {
        int nLocal5 = sub_00000001409E8CC0(pArg1);
        pLocal4 = &nLocal5;
    }
    Object_140AD3320_2* pLocal6 = (Object_140AD3320_2*)pLocal4;
    Object_140AD3320_1 tLocal7;
    tLocal7.n00 = pLocal6->n00;
    if (*(unsigned short*)((char*)&tLocal7 + 0) != *(unsigned short*)((char*)pArg1 + (long long)(nLocal1 - 1) * 4 + 696) || *(unsigned short*)((char*)&tLocal7 + 2) != *(unsigned short*)((char*)pArg1 + (long long)(nLocal1 - 1) * 4 + 698))
    {
        nLocal2 = 1;
    }
    else
    {
        int nLocal8 = pArg1->n2B4;
        float fLocal9 = 0.0f;
        int nLocal10 = 0;
        for (; nLocal10 < pArg1->n34; ++nLocal10)
        {
            if (!sub_0000000140B08950(pArg1->aC8[nLocal10], nLocal8, (int*)((char*)pArg1 + 696), nLocal1))
            {
                float fLocal11 = 0.0f;
                int nLocal12 = sub_0000000140AD31A0(pArg1->aC8[nLocal10], nLocal8, (char*)pArg1 + 696, nLocal1, (Object_140AD31A0*)(&fLocal11));
                fLocal9 += fLocal11;
                float fLocal13 = cosf(2.0f);
                float fLocal14 = 3.0f;
                if (fLocal11 > fLocal13 || fLocal9 > 3.0f)
                {
                    nLocal2 = 1;
                    break;
                }
            }
        }
    }
    return *(bool*)&nLocal2;
}
