// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14363ED40;
struct Object_14363ED40_1;
struct Object_14363ED40_2;
struct Object_14363ED40_2
{
    unsigned short n00;                     // 0x00
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    char _unk0x07[0x1];
    void* p08;                              // 0x08
};
struct Object_14363ED40_1
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_14363ED40
{
    int sub_000000014363ED40();
    char _unk0x00[0x14];
    int n14;                                // 0x14
    char _unk0x18[0x28];
    void* p40;                              // 0x40
    Object_14363ED40_1* m_data;             // 0x48
    unsigned int m_dataSize;                // 0x50
};

void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
int sub_000000014363F1C0(void*, void*, void*);   // 0x000000014363F1C0
int sub_000000014363F3F0(void*, void*);   // 0x000000014363F3F0
void sub_0000000143650800(void*, void*, void*, void*);   // 0x0000000143650800
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014363ED40
int Object_14363ED40::sub_000000014363ED40()
{
#line 1145 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT(m_data);
#line 1146 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT(m_dataSize > 0);
    if ((unsigned long long)this->m_dataSize < 8)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x47E, (char const*)"Truncated KMT file detected.");
        return 9;
    }
    Object_14363ED40_1* pLocal1 = this->m_data;
    if ((unsigned long long)this->m_dataSize < (unsigned long long)pLocal1->n00 + 8)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x485, (char const*)"Truncated KMT file detected.");
        return 9;
    }
    int nLocal2 = 0;
    int nLocal3 = 0;
    sub_0000000143650800(&this->m_data->n08, (void*)(unsigned long long)pLocal1->n00, &nLocal2, &nLocal3);
    if (nLocal2 != pLocal1->n04)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x493, (char const*)"Corruption detected in KMT file. (invalid hash)");
        return 9;
    }
    if ((unsigned long long)pLocal1->n00 < 16)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x499, (char const*)"Unsupported KMT format detected.");
        return 5;
    }
    Object_14363ED40_2* pLocal4 = (Object_14363ED40_2*)(&this->m_data->n08);
    if (pLocal4->n02 != this->n14)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x4A1, (char const*)"Corruption detected in KMT file. (invalid bucket index)");
        return 9;
    }
    if (pLocal4->n00 < 7)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x4A8, (char const*)"Unsupported KMT revision '%u' detected.", pLocal4->n00);
        return 5;
    }
    if ((unsigned long long)(unsigned int)pLocal4->n04 != 4 || pLocal4->n05 != 5 || pLocal4->n06 != 9)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x4B2, (char const*)"Unable to support KMT revision '%u'.", pLocal4->n00);
        return 5;
    }
    if (pLocal4->n03)
        LogWrite((char const*)"casc", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x4B7, (char const*)"Unknown KMT flags '%u', ignoring.", pLocal4->n03);
    this->p40 = pLocal4->p08;
    long long nLocal5 = (unsigned long long)pLocal1->n00 + 8;
    nLocal5 = (long long)sub_0000000140343850((void*)nLocal5, (void*)16);
    if (nLocal5 >= (unsigned long long)this->m_dataSize)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x4C1, (char const*)"Truncated sorted section in KMT file detected.");
        return 9;
    }
    long long nLocal6 = 0;
    int nLocal7 = sub_000000014363F1C0(this, (void*)nLocal5, &nLocal6);
    if (nLocal7 != 0)
        return nLocal7;
    nLocal5 += nLocal6;
    nLocal5 = (long long)sub_0000000140343850((void*)nLocal5, (void*)0x1000);
    if (nLocal5 >= (unsigned long long)this->m_dataSize)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x4D0, (char const*)"Truncated updated section in KMT file detected.");
        return 9;
    }
    nLocal7 = sub_000000014363F3F0(this, (void*)nLocal5);
    if (nLocal7 != 0)
        return nLocal7;
    return 0;
}
