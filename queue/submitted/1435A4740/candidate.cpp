// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435A4740;
struct Object_1435A4740_1;
struct Object_1435A4740_2;
struct Object_1435A4740_3;
struct Object_1435A4740
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
    unsigned char n1C;                  // 0x1C
    unsigned char n1D;                  // 0x1D
    unsigned char n1E;                  // 0x1E
    unsigned char n1F;                  // 0x1F
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1];
    unsigned short n22;                 // 0x22
    int n24;                            // 0x24
    int n28;                            // 0x28
    unsigned int n2C;                   // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    unsigned int n3C;                   // 0x3C
    int n40;                            // 0x40
    unsigned int n44;                   // 0x44
};
struct Object_1435A4740_1
{
    void* _unk0x00[2];
};
struct Object_1435A4740_2
{
    void* _unk0x00[2];
};
struct Object_1435A4740_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};

bool sub_0000000140FB2D00(void*, void*, unsigned long long);   // 0x0000000140FB2D00
void sub_00000001432E61D0(void*);   // 0x00000001432E61D0
unsigned short sub_0000000143548FC0(unsigned char*);   // 0x0000000143548FC0
int sub_0000000143549000(void*);   // 0x0000000143549000
void sub_00000001435A7B90(void*, void*);   // 0x00000001435A7B90
void* sub_00000001435A7C70(void*, void*);   // 0x00000001435A7C70
void sub_00000001435A7FB0(void*);   // 0x00000001435A7FB0
int sub_00000001435A80D0(int, int);   // 0x00000001435A80D0
void sub_00000001435A84C0(void*);   // 0x00000001435A84C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435A4740
unsigned char sub_00000001435A4740(Object_1435A4740* pArg1, void* pArg2, unsigned int nArg3)
{
    unsigned long long nLocal1 = (unsigned long long)pArg2;
    pArg1->p10 = (void*)nLocal1;
    pArg1->n18 = nArg3;
    Object_1435A4740_2 tLocal3;
    Object_1435A4740_1 tLocal2;
    sub_00000001435A7B90(&tLocal2, sub_00000001435A7C70(&tLocal3, pArg1));
    if (nArg3 < 38)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 102, "Detected truncated file manifest. Only got %u bytes, but minimum header size is %u bytes.", nArg3, 38);
        }
        unsigned char nLocal4 = 0;
        sub_00000001435A7FB0(&tLocal2);
        return (unsigned char)nLocal4;
    }
    int nLocal5 = 4;
    if (!sub_0000000140FB2D00(pArg1->p10, (void*)"TVFS", 4))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 110, "Invalid magic string in file manifest.");
        }
        unsigned char nLocal6 = 0;
        sub_00000001435A7FB0(&tLocal2);
        return (unsigned char)nLocal6;
    }
    nLocal1 += 4;
    pArg1->n1C = ((Object_1435A4740_3*)nLocal1)->n00;
    ++nLocal1;
    if (!pArg1->n1C || pArg1->n1C > 1)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 123, "Unsupported file manifest version: %u. This client only supports non-zero versions <= %u", pArg1->n1C, 1);
        }
        unsigned char nLocal7 = 0;
        sub_00000001435A7FB0(&tLocal2);
        return (unsigned char)nLocal7;
    }
    unsigned char nLocal8 = ((Object_1435A4740_3*)nLocal1)->n00;
    ++nLocal1;
    if (false)
    {
        sub_00000001432E61D0(&nLocal8);
    }
    if ((unsigned int)nLocal8 < 38)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 130, "Invalid file manifest header size: %u", nLocal8);
        }
        unsigned char nLocal9 = 0;
        sub_00000001435A7FB0(&tLocal2);
        return (unsigned char)nLocal9;
    }
    pArg1->n1D = ((Object_1435A4740_3*)nLocal1)->n00;
    ++nLocal1;
    if (pArg1->n1D <= 0 || pArg1->n1D > 16)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 134, "Unsupported file manifest E-Key size: %u", pArg1->n1D);
        }
        unsigned char nLocal10 = 0;
        sub_00000001435A7FB0(&tLocal2);
        return (unsigned char)nLocal10;
    }
    pArg1->n1E = ((Object_1435A4740_3*)nLocal1)->n00;
    ++nLocal1;
    if (pArg1->n1E <= 0 || pArg1->n1E > 16)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 138, "Unsupported file manifest P-Key size: %u", pArg1->n1E);
        }
        unsigned char nLocal11 = 0;
        sub_00000001435A7FB0(&tLocal2);
        return (unsigned char)nLocal11;
    }
    pArg1->n24 = sub_0000000143549000((void*)nLocal1);
    nLocal1 += 4;
    pArg1->n28 = sub_0000000143549000((void*)nLocal1);
    nLocal1 += 4;
    pArg1->n2C = sub_0000000143549000((void*)nLocal1);
    nLocal1 += 4;
    pArg1->n30 = sub_0000000143549000((void*)nLocal1);
    nLocal1 += 4;
    pArg1->n34 = sub_0000000143549000((void*)nLocal1);
    nLocal1 += 4;
    pArg1->n38 = sub_0000000143549000((void*)nLocal1);
    nLocal1 += 4;
    pArg1->n3C = sub_0000000143549000((void*)nLocal1);
    nLocal1 += 4;
    pArg1->n22 = sub_0000000143548FC0((unsigned char*)nLocal1);
    nLocal1 += 2;
    if (sub_00000001435A80D0(pArg1->n24, 2) == 2)
    {
        if ((char*)pArg1->p10 + nLocal8 < (void*)(nLocal1 + 8))
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 164, "Detected truncated file manifest. Got %u bytes, but flags indicated there would be at least %u.", nArg3, (int)(nLocal1 + 8 - (long long)pArg1->p10));
            }
            unsigned char nLocal12 = 0;
            sub_00000001435A7FB0(&tLocal2);
            return (unsigned char)nLocal12;
        }
        pArg1->n40 = sub_0000000143549000((void*)nLocal1);
        nLocal1 += 4;
        pArg1->n44 = sub_0000000143549000((void*)nLocal1);
        nLocal1 += 4;
        if (pArg1->n44 > 0xFFFFFF)
        {
            pArg1->n20 = 4;
        }
        else
        {
            if (pArg1->n44 > 0xFFFF)
            {
                pArg1->n20 = 3;
            }
            else
            {
                if (pArg1->n44 > 255)
                {
                    pArg1->n20 = 2;
                }
                else
                {
                    pArg1->n20 = 1;
                }
            }
        }
    }
    else
    {
        if (true)
        {
            LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 184, "File manifest is missing encoding specifiers. Reads of block encoded files may be slower, and non-block encoded files will fail to load.");
        }
    }
    if (pArg1->n3C > 0xFFFFFF)
    {
        pArg1->n1F = 4;
    }
    else
    {
        if (pArg1->n3C > 0xFFFF)
        {
            pArg1->n1F = 3;
        }
        else
        {
            if (pArg1->n3C > 255)
            {
                pArg1->n1F = 2;
            }
            else
            {
                pArg1->n1F = 1;
            }
        }
    }
    if (pArg1->n28 + pArg1->n2C > nArg3 || (unsigned int)(pArg1->n30 + pArg1->n34) > nArg3 || pArg1->n38 + pArg1->n3C > nArg3 || pArg1->n40 + pArg1->n44 > nArg3)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 203, "Detected truncated file manifest. Offsets and sizes in header are beyond the end of the data.");
        }
        unsigned char nLocal13 = 0;
        sub_00000001435A7FB0(&tLocal2);
        return (unsigned char)nLocal13;
    }
    if (pArg1->n2C < 5)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 208, "Detected corrupt file manifest. Path table is too short to contain even the root node.");
        }
        unsigned char nLocal14 = 0;
        sub_00000001435A7FB0(&tLocal2);
        return (unsigned char)nLocal14;
    }
    sub_00000001435A84C0(&tLocal2);
    unsigned char nLocal15 = 1;
    sub_00000001435A7FB0(&tLocal2);
    return (unsigned char)nLocal15;
}
