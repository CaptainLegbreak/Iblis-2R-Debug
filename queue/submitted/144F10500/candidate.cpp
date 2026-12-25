// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F10500;
struct Object_144F10500
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_0000000144F0F8B0(void*, void*);   // 0x0000000144F0F8B0
void sub_0000000144F0F8F0(void*, int);   // 0x0000000144F0F8F0
void* sub_0000000144F0F910(void*);   // 0x0000000144F0F910
void* sub_0000000144F0F950(void*);   // 0x0000000144F0F950
void* sub_0000000144F0F9A0(void*);   // 0x0000000144F0F9A0
// iblis: differs the caller takes 8 bytes
void sub_0000000144F10280(void*);   // 0x0000000144F10280
unsigned short sub_0000000144F10ED0(unsigned short);   // 0x0000000144F10ED0
int sub_0000000144F10EF0(int);   // 0x0000000144F10EF0
void* sub_0000000144F10F10(void*);   // 0x0000000144F10F10

// 0x0000000144F10500
bool sub_0000000144F10500(Object_144F10500* pArg1, void* pArg2, void* pArg3)
{
    if (pArg3 != sub_0000000144F0F910(pArg1))
    {
        return false;
    }
    unsigned long long nLocal1 = 0;
    switch ((long long)sub_0000000144F0F950(pArg1))
    {
    case 0:
        break;
    case 2:
    {
            unsigned short nLocal2;
        memcpy(&nLocal2, (char*)pArg2 + nLocal1, 2);
        nLocal2 = sub_0000000144F10ED0(nLocal2);
        sub_0000000144F0F8B0(pArg1, (void*)(unsigned long long)(unsigned int)nLocal2);
        nLocal1 += 2;
        break;
    }
    case 8:
    {
            void* pLocal3;
        memcpy(&pLocal3, (char*)pArg2 + nLocal1, 8);
        pLocal3 = sub_0000000144F10F10(pLocal3);
        sub_0000000144F0F8B0(pArg1, pLocal3);
        nLocal1 += 8;
        break;
    }
    default:
        return false;
    }
    if (sub_0000000144F0F9A0(pArg1))
    {
        int nLocal4;
        memcpy(&nLocal4, (char*)pArg2 + nLocal1, 4);
        nLocal4 = sub_0000000144F10EF0(nLocal4);
        sub_0000000144F0F8F0(pArg1, nLocal4);
    }
    nLocal1 += (unsigned long long)sub_0000000144F0F9A0(pArg1);
    pArg1->p20 = 0;
    sub_0000000144F10280(pArg1);
    return true;
}
