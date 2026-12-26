// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F0F850;
struct Object_144F0FA30;
struct Object_144F0FB50;
struct Object_144F0FB50
{
    unsigned char n00;                  // 0x00
};

int sub_0000000140875C40();   // 0x0000000140875C40
extern "C" void* memcpy(void*, const void*, unsigned long long);
bool sub_0000000144F0F710(void*);   // 0x0000000144F0F710
bool sub_0000000144F0F750(void*);   // 0x0000000144F0F750
bool sub_0000000144F0F790(void*);   // 0x0000000144F0F790
bool sub_0000000144F0F7D0(void*);   // 0x0000000144F0F7D0
bool sub_0000000144F0F810(void*);   // 0x0000000144F0F810
bool sub_0000000144F0F850(Object_144F0F850*);   // 0x0000000144F0F850
unsigned long long sub_0000000144F0F890(void*);   // 0x0000000144F0F890
// iblis: differs the caller takes one byte
int sub_0000000144F0F8D0(void*);   // 0x0000000144F0F8D0
void sub_0000000144F0FA30(Object_144F0FA30*, unsigned long long, void*, unsigned long long);   // 0x0000000144F0FA30
void* sub_0000000144F0FF40(void*);   // 0x0000000144F0FF40
unsigned short sub_0000000144F10F30(unsigned short);   // 0x0000000144F10F30
int sub_0000000144F10F50(int);   // 0x0000000144F10F50
void* sub_0000000144F10F70(void*);   // 0x0000000144F10F70

// 0x0000000144F0FB50
bool sub_0000000144F0FB50(void* pArg1, void* pArg2, unsigned long long nArg3, void* pArg4, unsigned long long nArg5)
{
    if ((void*)nArg5 < sub_0000000144F0FF40(pArg1))
    {
        return false;
    }
    unsigned long long nLocal1 = 0;
    ((Object_144F0FB50*)((char*)pArg4 + nLocal1))->n00 = (unsigned char)((sub_0000000144F0F710(pArg1) ? 128 : 0) | (sub_0000000144F0F750(pArg1) ? 64 : 0) | (sub_0000000144F0F790(pArg1) ? 32 : 0) | (sub_0000000144F0F7D0(pArg1) ? 16 : 0) | sub_0000000144F0F810(pArg1) & 15);
    ++nLocal1;
    ((Object_144F0FB50*)((char*)pArg4 + nLocal1))->n00 = sub_0000000144F0F850((Object_144F0F850*)pArg1) ? (unsigned char)128 : false;
    if (sub_0000000144F0F890(pArg1) < 126)
    {
        int nLocal2 = (unsigned char)sub_0000000144F0F890(pArg1) & 127;
        unsigned char nLocal3 = ((Object_144F0FB50*)((char*)pArg4 + nLocal1))->n00;
        ((Object_144F0FB50*)((char*)pArg4 + nLocal1))->n00 = (unsigned char)(nLocal3 | nLocal2);
        ++nLocal1;
    }
    else
    {
        if (sub_0000000144F0F890(pArg1) < (unsigned long long)(unsigned int)(unsigned short)sub_0000000140875C40())
        {
            ((Object_144F0FB50*)((char*)pArg4 + nLocal1))->n00 = (unsigned char)((unsigned long long)(unsigned int)((Object_144F0FB50*)((char*)pArg4 + nLocal1))->n00 | 126);
            ++nLocal1;
            unsigned short nLocal4 = (unsigned short)sub_0000000144F0F890(pArg1);
            nLocal4 = sub_0000000144F10F30(nLocal4);
            memcpy((char*)pArg4 + nLocal1, &nLocal4, 2);
            nLocal1 += 2;
        }
        else
        {
            ((Object_144F0FB50*)((char*)pArg4 + nLocal1))->n00 = (unsigned char)((unsigned long long)(unsigned int)((Object_144F0FB50*)((char*)pArg4 + nLocal1))->n00 | 127);
            ++nLocal1;
            void* pLocal5 = (void*)sub_0000000144F0F890(pArg1);
            pLocal5 = sub_0000000144F10F70(pLocal5);
            memcpy((char*)pArg4 + nLocal1, &pLocal5, 8);
            nLocal1 += 8;
        }
    }
    if (sub_0000000144F0F850((Object_144F0F850*)pArg1))
    {
        int nLocal6 = sub_0000000144F0F8D0(pArg1);
        nLocal6 = sub_0000000144F10F50(nLocal6);
        memcpy((char*)pArg4 + nLocal1, &nLocal6, 4);
        nLocal1 += 4;
    }
    if (nArg3 > 0)
    {
        memcpy((char*)pArg4 + nLocal1, pArg2, nArg3);
        sub_0000000144F0FA30((Object_144F0FA30*)pArg1, (unsigned long long)((char*)pArg4 + nLocal1), (void*)((long long)((char*)pArg4 + nLocal1) + nArg3), 0);
    }
    return true;
}
