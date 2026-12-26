// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_1408B24A0;
struct Object_1408B24A0_1;
struct Object_1408B24A0_2;
struct UNIT;
struct Object_1408B2870;
struct Object_1408B2870_1;
struct Object_1408B2870_2;
struct Object_1408B2870_3;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1408B2870
{
    void* _unk0x00[128];
};
struct Object_1408B2870_1
{
    void* _unk0x00[128];
};
struct Object_1408B2870_2
{
    long long _unk0x00[128];
};
struct Object_1408B2870_3
{
    void* _unk0x00[128];
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_0000000140406C30(char*, int);   // 0x0000000140406C30
void* sub_0000000140406D30(char*, int);   // 0x0000000140406D30
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
int sub_00000001404C72F0(char(&)[0x400], char const*, ...);   // 0x00000001404C72F0
void sub_00000001408B24A0(void*, void*, int, int, Object_1408B24A0*, Object_1408B24A0_1*, Object_1408B24A0_2*);   // 0x00000001408B24A0
int sub_0000000140912A20(void*, int, unsigned short);   // 0x0000000140912A20
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42290(UNIT*);   // 0x0000000140A42290
int ITEMS_GetMissileType(UNIT*);   // 0x0000000140A43BA0
int ITEMS_CheckWeaponIfTwoHanded(void*);   // 0x0000000140A44FB0
int sub_0000000140A48E60(UNIT*, UNIT*, unsigned char);   // 0x0000000140A48E60
int MISSILE_GetMinDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF35C0
int MISSILE_GetMaxDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF3770
int MISSILE_GetMinElemDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF3920
int MISSILE_GetMaxElemDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF3AD0
bool sub_0000000140AF3C80(unsigned char, int);   // 0x0000000140AF3C80
int sub_0000000140AF3CD0(unsigned char, void*, void*, int, int);   // 0x0000000140AF3CD0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000143776810(void*, void*);   // 0x0000000143776810

// 0x00000001408B2870
void sub_00000001408B2870(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    void* pLocal3 = 0;
    void* pLocal4 = StrGetStringByKey(Object_140384160((void*)"newline"));
    void* pLocal5 = sub_000000014039CEC0(sub_0000000140367E00());
    Object_1408B2870_1 tLocal14;
    if (ITEMSIsA((UNIT*)pArg2, 38))
    {
        int nLocal6 = ITEMS_GetMissileType((UNIT*)pArg2);
        int nLocal7 = 0;
        nLocal1 = MISSILE_GetMinElemDamage(nArg1, 0, pLocal5, nLocal6, 1);
        nLocal2 = MISSILE_GetMaxElemDamage(nArg1, 0, pLocal5, nLocal6, 1);
        switch (sub_0000000140AF3C80(nArg1, nLocal6))
        {
        case 5:
        {
            nLocal7 = 2;
            int nLocal8 = sub_0000000140AF3CD0(nArg1, 0, pLocal5, nLocal6, 1) / 25;
            if (nLocal8 <= 0)
            {
                nLocal8 = 1;
            }
            nLocal1 = nLocal1 / nLocal8;
            nLocal2 = nLocal2 / nLocal8;
            break;
        }
        case 4:
        {
            nLocal7 = 3;
            break;
        }
        case 1:
        {
            nLocal7 = 1;
            break;
        }
        case 2:
        {
            nLocal7 = 4;
        }
        }
        int nLocal9 = MISSILE_GetMinDamage(nArg1, 0, pLocal5, nLocal6, 1);
        int nLocal10 = nLocal1;
        nLocal1 = nLocal10 + nLocal9;
        int nLocal11 = MISSILE_GetMaxDamage(nArg1, 0, pLocal5, nLocal6, 1);
        int nLocal12 = nLocal2;
        nLocal2 = nLocal12 + nLocal11;
        nLocal1 >>= 8;
        nLocal2 >>= 8;
        nLocal2 = nLocal2 > nLocal1 ? nLocal2 : nLocal1;
        Object_1408B2870 tLocal13;
        if (nLocal1 == nLocal2)
        {
            sub_000000014040D2A0(&tLocal13, StrGetStringByKey(Object_140384160((void*)"ItemStats1n")));
            sub_0000000140406C30((char*)(&tLocal13), 0);
            pLocal3 = sub_0000000143776810(&tLocal13, (void*)"%d");
            sub_0000000140406D30((char*)pLocal3, nLocal7);
            sub_00000001404C72F0(*(char(*)[0x400])&tLocal14, (char const*)(&tLocal13), nLocal1);
        }
        else
        {
            sub_000000014040D2A0(&tLocal13, StrGetStringByKey(Object_140384160((void*)"strItemStatThrowDamageRange")));
            sub_0000000140406C30((char*)(&tLocal13), 0);
            pLocal3 = sub_0000000143776810(&tLocal13, (void*)"%d");
            sub_0000000140406D30((char*)pLocal3, nLocal7);
            sub_00000001404C72F0(*(char(*)[0x400])&tLocal14, (char const*)(&tLocal13), nLocal1, nLocal2);
        }
        sub_000000014040D2A0(pArg3, &tLocal14);
        sub_000000014040D210(pArg3, pLocal4);
        return;
    }
    bool nLocal15 = 0;
    unsigned char nLocal16 = 0;
    Object_1408B2870_3 tLocal18;
    if (sub_0000000140A48E60((UNIT*)pLocal5, (UNIT*)pArg2, 0) == 3)
    {
        sub_00000001408B24A0(pLocal5, pArg2, 23, 24, (Object_1408B24A0*)(&nLocal1), (Object_1408B24A0_1*)(&nLocal2), (Object_1408B24A0_2*)(&nLocal15));
        Object_1408B2870_2 tLocal17;
        sub_000000014040D2A0(&tLocal17, StrGetStringByKey(Object_140384160((void*)"ItemStats1m")));
        sub_0000000140406C30((char*)(&tLocal17), 0);
        pLocal3 = sub_0000000143776810(&tLocal17, (void*)"%d");
        if (nLocal15 && pLocal3)
        {
            sub_0000000140406D30((char*)pLocal3, 3);
        }
        sub_00000001404C72F0(*(char(*)[0x400])&tLocal14, (char const*)(&tLocal17), nLocal1, nLocal2);
        sub_000000014040D210(pArg3, &tLocal14);
        sub_000000014040D210(pArg3, pLocal4);
        sub_00000001408B24A0(pLocal5, pArg2, 21, 22, (Object_1408B24A0*)(&nLocal1), (Object_1408B24A0_1*)(&nLocal2), (Object_1408B24A0_2*)(&nLocal15));
        sub_000000014040D2A0(&tLocal18, StrGetStringByKey(Object_140384160((void*)"ItemStats1l")));
        sub_0000000140406C30((char*)(&tLocal18), 0);
        pLocal3 = sub_0000000143776810(&tLocal18, (void*)"%d");
        if (nLocal15 && pLocal3)
        {
            sub_0000000140406D30((char*)pLocal3, 3);
        }
        sub_00000001404C72F0(*(char(*)[0x400])&tLocal14, (char const*)(&tLocal18), nLocal1, nLocal2);
        sub_000000014040D210(pArg3, &tLocal14);
        sub_000000014040D210(pArg3, pLocal4);
    }
    else
    {
        if (ITEMS_CheckWeaponIfTwoHanded(pArg2))
        {
            sub_00000001408B24A0(pLocal5, pArg2, 23, 24, (Object_1408B24A0*)(&nLocal1), (Object_1408B24A0_1*)(&nLocal2), (Object_1408B24A0_2*)(&nLocal15));
            sub_000000014040D2A0(&tLocal18, StrGetStringByKey(Object_140384160((void*)"ItemStats1m")));
        }
        else
        {
            sub_00000001408B24A0(pLocal5, pArg2, 21, 22, (Object_1408B24A0*)(&nLocal1), (Object_1408B24A0_1*)(&nLocal2), (Object_1408B24A0_2*)(&nLocal15));
            sub_000000014040D2A0(&tLocal18, StrGetStringByKey(Object_140384160((void*)"ItemStats1l")));
        }
        nLocal2 = nLocal2 > nLocal1 + 1 ? nLocal2 : nLocal1 + 1;
        pLocal3 = sub_0000000143776810(&tLocal18, (void*)"%d");
        if (nLocal15 && pLocal3)
        {
            sub_0000000140406D30((char*)pLocal3, 3);
        }
        sub_00000001404C72F0(*(char(*)[0x400])&tLocal14, (char const*)(&tLocal18), nLocal1, nLocal2);
        sub_000000014040D210(pArg3, &tLocal14);
        sub_000000014040D210(pArg3, pLocal4);
    }
    if (sub_0000000140A42290((UNIT*)pArg2))
    {
        nLocal15 = sub_0000000140912A20(pArg2, 18, 0) || sub_0000000140912A20(pArg2, 17, 0) || sub_0000000140912A20(pArg2, 159, 0) || sub_0000000140912A20(pArg2, 160, 0);
        sub_00000001408B24A0(pLocal5, pArg2, 159, 160, (Object_1408B24A0*)(&nLocal1), (Object_1408B24A0_1*)(&nLocal2), (Object_1408B24A0_2*)(&nLocal15));
        sub_000000014040D2A0(&tLocal18, StrGetStringByKey(Object_140384160((void*)"strItemStatThrowDamageRange")));
        sub_0000000140406C30((char*)(&tLocal18), 0);
        pLocal3 = sub_0000000143776810(&tLocal18, (void*)"%d");
        if (nLocal15 && pLocal3)
        {
            sub_0000000140406D30((char*)pLocal3, 3);
        }
        sub_00000001404C72F0(*(char(*)[0x400])&tLocal14, (char const*)(&tLocal18), nLocal1, nLocal2);
        sub_000000014040D210(pArg3, &tLocal14);
        sub_000000014040D210(pArg3, pLocal4);
    }
}
