// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F0F850;

int sub_0000000140875C40();   // 0x0000000140875C40
bool sub_0000000144F0F850(Object_144F0F850*);   // 0x0000000144F0F850
void* sub_0000000144F0F890(void*);   // 0x0000000144F0F890

// 0x0000000144F0FF40
void* sub_0000000144F0FF40(void* pArg1)
{
    unsigned long long nLocal1 = 0;
    ++nLocal1;
    nLocal1 += 3;
    nLocal1 += 4;
    ++nLocal1;
    nLocal1 += 7;
    if (sub_0000000144F0F890(pArg1) < (void*)126)
    {
    }
    else
    {
        if (sub_0000000144F0F890(pArg1) < (void*)(unsigned long long)(unsigned int)(unsigned short)sub_0000000140875C40())
        {
            nLocal1 += 16;
        }
        else
        {
            nLocal1 += 64;
        }
    }
    if (sub_0000000144F0F850((Object_144F0F850*)pArg1))
    {
        nLocal1 += 32;
    }
    void* pLocal2 = (void*)(nLocal1 / 8 + (long long)sub_0000000144F0F890(pArg1));
    return pLocal2;
}
