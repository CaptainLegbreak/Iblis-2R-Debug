// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1435472B0;
struct Object_14354EA80;
struct Object_14354EC10_1;
struct Object_143566650;
struct Object_1435A5550_1;
struct Object_143563D10;
struct Object_143563D10_1;
struct Object_143563D10_2;
struct Object_143563D10_3;
struct Object_143563D10_4;
struct Object_143563D10_5;
struct Object_143563D10_6;
struct Object_143563D10_7;
struct Object_143563D10
{
    char n00;                           // 0x00
};
struct Object_143563D10_1
{
    E8 n00;                             // 0x00
};
struct Object_143563D10_2
{
    Object_143563D10_3* p00;            // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_143563D10_3
{
    char _unk0x00[0x890];
    unsigned char n890;                 // 0x890
};
struct Object_143563D10_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143563D10_5
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
};
struct Object_143563D10_6
{
    char n00;                           // 0x00
};
struct Object_143563D10_7
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

extern char g_00000001482177F7[];   // 0x00000001482177F7
namespace bcString {
int Size(void*);   // 0x00000001435471D0
// iblis: differs the caller keeps 4 bytes
}
void* sub_000000014354EA80(Object_14354EA80*, int);   // 0x000000014354EA80
int sub_000000014354EC10(Object_14354EC10_1*, void*);   // 0x000000014354EC10
bool sub_00000001435643C0(void*, void*, void*);   // 0x00000001435643C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143566190(void*);   // 0x0000000143566190
void sub_00000001435662F0(void*);   // 0x00000001435662F0
void sub_00000001435663E0(void*, void*);   // 0x00000001435663E0
void* sub_0000000143566460(void*);   // 0x0000000143566460
void* sub_0000000143566650(Object_143566650*);   // 0x0000000143566650
void sub_0000000143566A50(void*, unsigned char);   // 0x0000000143566A50
void* sub_00000001435A5550(Object_1435A5550_1*, void*, int);   // 0x00000001435A5550
namespace bcString {
void Assign(Object_1435472B0*, void*, unsigned int);   // 0x00000001437C62F0
}
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143563D10
void* sub_0000000143563D10(Object_143563D10_2* pArg1, void* pArg2, int nArg3, Object_143563D10_1* pArg4)
{
    unsigned long long nLocal3 = (unsigned long long)pArg2;
    Object_143563D10_4* pLocal4 = (Object_143563D10_4*)pArg2;
    while (((Object_143563D10*)nLocal3)->n00)
    {
        if (((Object_143563D10*)nLocal3)->n00 == 58)
        {
            pLocal4 = (Object_143563D10_4*)nLocal3;
        }
        ++nLocal3;
    }
    char nLocal5 = (void*)nLocal3 > pArg2 ? (char)((unsigned char*)((void*)nLocal3))[-1] : (char)0;
    if (nLocal5 == 58)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_cache.cpp", 291, "Invalid path parameter to scan: %s", pArg2);
        }
        pArg4->n00 = (E8)3;
        return 0;
    }
    void* pLocal6;
    sub_0000000143566190(&pLocal6);
    unsigned long long nLocal7 = (unsigned long long)pArg2;
    if (nLocal5 == 47)
    {
        if (pLocal4 == pArg2)
        {
            pArg4->n00 = (E8)0;
            sub_00000001435663E0(&pLocal6, &pArg1->n10);
        }
        else
        {
            unsigned int nLocal8 = (unsigned int)(long long)((char*)pLocal4 - (char*)pArg2);
            void* pLocal9 = sub_000000014354EA80((Object_14354EA80*)(&pArg1->p00->n890), nLocal8 + 1);
            memcpy(pLocal9, pArg2, (unsigned long long)nLocal8);
            ((unsigned char*)pLocal9)[nLocal8] = 0;
            pArg4->n00 = (E8)(unsigned char)sub_00000001435643C0(pArg1, pLocal9, &pLocal6);
            nLocal7 = (unsigned long long)(&pLocal4->n01);
            sub_000000014354EC10((Object_14354EC10_1*)(&pArg1->p00->n890), pLocal9);
        }
    }
    else
    {
        pArg4->n00 = (E8)(unsigned char)sub_00000001435643C0(pArg1, pArg2, &pLocal6);
        nLocal7 = (unsigned long long)g_00000001482177F7;
    }
    if (pArg4->n00 != E8())
    {
        void* pLocal1 = 0;
        sub_00000001435662F0(&pLocal6);
        return pLocal1;
    }
    Object_143563D10_5* pLocal10 = (Object_143563D10_5*)sub_00000001435A5550((Object_1435A5550_1*)sub_0000000143566460(&pLocal6), (void*)nLocal7, nArg3);
    if (pLocal10)
    {
        pLocal10->p00 = pArg1;
        if ((void*)nLocal3 > pArg2)
        {
            bcString::Assign((Object_1435472B0*)(&pLocal10->n30), pArg2, (unsigned int)(nLocal3 - (long long)pArg2));
            if (!((Object_143563D10_6*)nLocal7)->n00)
            {
                sub_0000000143566A50(&pLocal10->n30, 58);
            }
            ((Object_143563D10_7*)sub_0000000143566650((Object_143566650*)(&pLocal10->n18)))->n10 = bcString::Size(&pLocal10->n30);
        }
    }
    else
    {
        pArg4->n00 = (E8)6;
    }
    void* pLocal2 = pLocal10;
    sub_00000001435662F0(&pLocal6);
    return pLocal2;
}
