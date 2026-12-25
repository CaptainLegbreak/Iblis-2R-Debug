// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435A51A0;
struct Object_1435A5220;
struct Object_1435A5220_1;
struct Object_1435A5220_2;
struct Object_1435A5220_3;
struct Object_1435A5220
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x5];
    unsigned char n1D;                  // 0x1D
    unsigned char n1E;                  // 0x1E
    char _unk0x1F[0x5];
    int n24;                            // 0x24
    char _unk0x28[0x10];
    unsigned int n38;                   // 0x38
    unsigned int n3C;                   // 0x3C
};
struct Object_1435A5220_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1435A5220_2
{
    int _unk0x00[11];
};
struct Object_1435A5220_3
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
    unsigned char n2A;                  // 0x2A
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int sub_0000000143549000(void*);   // 0x0000000143549000
bool sub_00000001435A51A0(Object_1435A51A0*, void*);   // 0x00000001435A51A0
int sub_00000001435A80D0(int, int);   // 0x00000001435A80D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memcpy(void*, const void*, unsigned long long);

// the member at the object's start
struct First_1435A5220
{
    char a00[1];                        // 0x00
};

// 0x00000001435A5220
int sub_00000001435A5220(Object_1435A5220* pArg1, void* pArg2, unsigned int nArg3, void* pArg4)
{
    unsigned char nLocal1 = sub_00000001435A80D0(pArg1->n24, 4) == 4 ? true : false;
    if (!nLocal1 || !pArg4 || !sub_00000001435A51A0((Object_1435A51A0*)pArg1, pArg4))
    {
        return 0;
    }
    unsigned long long nLocal2 = (unsigned long long)pArg4;
    unsigned char nLocal3 = ((Object_1435A5220_1*)nLocal2)->n00;
    ++nLocal2;
    if (nArg3 < (unsigned int)nLocal3)
    {
        return nLocal3;
    }
    int nLocal4 = pArg1->n1D + pArg1->n1E + 9;
    void* pLocal5 = (char*)pArg1->p10 + pArg1->n38;
    void* pLocal6 = &((char*)pLocal5)[pArg1->n3C];
    if ((void*)(nLocal2 + (unsigned long long)(unsigned int)(nLocal3 * nLocal4)) > pLocal6)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 302, "Detected corrupt file manifest. Container table is too short for patch records.");
        }
        return 0;
    }
    unsigned char nLocal7 = 0;
    for (; nLocal7 < nLocal3; ++nLocal7)
    {
        Object_1435A5220_3* pLocal8 = (Object_1435A5220_3*)(&((Object_1435A5220_2*)pArg2)[(unsigned int)nLocal7]);
        memcpy(((First_1435A5220*)pLocal8)->a00, (const void*)nLocal2, (unsigned long long)(unsigned int)pArg1->n1D);
        sub_00000001403361E0(&((char*)pLocal8)[(unsigned int)pArg1->n1D], (void*)(16 - (unsigned long long)(unsigned int)pArg1->n1D));
        nLocal2 += (unsigned long long)(unsigned int)pArg1->n1D;
        pLocal8->n10 = sub_0000000143549000((void*)nLocal2);
        nLocal2 += 4;
        memcpy(&pLocal8->n14, (const void*)nLocal2, (unsigned long long)(unsigned int)pArg1->n1E);
        sub_00000001403361E0((char*)pLocal8 + ((unsigned int)pArg1->n1E) + 20, (void*)(16 - (unsigned long long)(unsigned int)pArg1->n1E));
        nLocal2 += (unsigned long long)(unsigned int)pArg1->n1E;
        pLocal8->n24 = sub_0000000143549000((void*)nLocal2);
        nLocal2 += 4;
        pLocal8->n28 = pArg1->n1D;
        pLocal8->n29 = pArg1->n1E;
        pLocal8->n2A = ((Object_1435A5220_1*)nLocal2)->n00;
        ++nLocal2;
    }
    return nLocal3;
}
