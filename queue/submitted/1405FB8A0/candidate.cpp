// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Object_1405FB7C0_1;
struct Object_1405FB8A0;
struct Object_1405FB8A0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
};
struct Interface_1405FB8A0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void* sub_00000001405FB500(void*, void*);   // 0x00000001405FB500
void sub_00000001405FB7C0(Object_1405FB7C0_1*);   // 0x00000001405FB7C0
float GetScale_14019F160();   // 0x000000014158F060
namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}
int sub_00000001416D0C20(int);   // 0x00000001416D0C20
void* sub_00000001416F3730(long long, int*, void*);   // 0x00000001416F3730
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x00000001405FB8A0
void* sub_00000001405FB8A0(void* pArg1, int nArg2)
{
    void* pLocal1 = bc::AllocatorInstance();
    Object_1405FB8A0* pLocal2 = (Object_1405FB8A0*)((Interface_1405FB8A0*)pLocal1)->vf1(24, 16);
    if (nArg2 == 3)
    {
        int nLocal3 = UISystem::GetRenderingToHD() ? (int)(900.0f * GetScale_14019F160()) : 180;
        pLocal2->p00 = sub_00000001416F3730((long long)pArg1, (int*)(&pLocal2->n08), (void*)(long long)nLocal3);
    }
    else
    {
        int nLocal4 = sub_00000001416D0C20(8);
        pLocal2->p00 = sub_00000001405FB500(pArg1, &pLocal2->n08);
        pLocal2->n0C = 325;
        pLocal2->n0E = 112;
        sub_00000001416D0C20(nLocal4);
    }
    sub_00000001405FB7C0((Object_1405FB7C0_1*)pLocal2);
    return pLocal2;
}
