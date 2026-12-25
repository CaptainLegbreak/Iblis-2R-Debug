// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A6CA10;
struct UNIT;
struct Object_140AEE920;
struct Object_140AEE920_1;
struct Object_140AEE920_2;
struct Object_140AEE920
{
    int n00;                            // 0x00
};
struct Object_140AEE920_1
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};
struct Object_140AEE920_2
{
    char _unk0x00[0x4];
    unsigned char a04[12];
    int n10;                            // 0x10
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A41B50(UNIT*);   // 0x0000000140A41B50
int sub_0000000140A41C40(UNIT*);   // 0x0000000140A41C40
bool sub_0000000140A41F50(UNIT*);   // 0x0000000140A41F50
unsigned short sub_0000000140A48A40(void*);   // 0x0000000140A48A40
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10
void INVENTORY_UpdateWeaponGUIDOnInsert(void*, void*);   // 0x0000000140A70130
int sub_0000000140A704A0(void*, void*, unsigned char);   // 0x0000000140A704A0
int COMPOSIT_GetWeaponClassIdFromCode(int);   // 0x0000000140AEE8C0

// 0x0000000140AEE920
int COMPOSIT_GetWeaponClassCode(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, Object_140AEE920* pArg6, unsigned char nArg7)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    switch (nArg2)
    {
    case 0:
    {
        void* pLocal3 = 0;
        if (pArg5)
        {
            pLocal3 = sub_0000000140A6C8B0(pArg5, 4);
            if (pLocal3)
            {
                if (!sub_0000000140A4A4B0(pLocal3))
                {
                    pLocal3 = 0;
                }
                else
                {
                    if (UnitGetType((UNIT*)pLocal3) != 4)
                    {
                        return 0;
                    }
                    nLocal1 = (unsigned char)sub_0000000140A41F50((UNIT*)pLocal3);
                }
            }
            if (!pLocal3 || (nLocal1 != 5 && nLocal1 != 6))
            {
                pLocal3 = sub_0000000140A6C8B0(pArg5, 5);
                if (pLocal3)
                {
                    if (!sub_0000000140A4A4B0(pLocal3))
                    {
                        pLocal3 = 0;
                    }
                    else
                    {
                        nLocal1 = (unsigned char)sub_0000000140A41F50((UNIT*)pLocal3);
                    }
                }
            }
        }
        Object_140AEE920_1* pLocal4 = (Object_140AEE920_1*)sub_000000014038E4C0(UnitGetGameVersion((UNIT const*)pArg1), nArg3);
        if (!nArg4 || nArg4 == 17)
        {
            pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(pLocal4->n48);
            return pLocal4->n48;
        }
        if (pLocal3)
        {
            if (nLocal1 == 5 || nLocal1 == 6)
            {
                void* pLocal5 = sub_0000000140A6C8B0(pArg5, 4);
                if (!sub_0000000140A4A4B0(pLocal5))
                {
                    pLocal5 = 0;
                }
                void* pLocal6 = sub_0000000140A6C8B0(pArg5, 5);
                if (!sub_0000000140A4A4B0(pLocal6))
                {
                    pLocal6 = 0;
                }
                if (nArg3 == 4 && ITEMSIsA((UNIT*)pLocal5, 45) && ITEMSIsA((UNIT*)pLocal6, 45))
                {
                    void* pLocal7 = sub_0000000140A6CA10((Object_140A6CA10*)pArg5);
                    if (!pLocal7)
                    {
                        INVENTORY_UpdateWeaponGUIDOnInsert(pArg5, pLocal5);
                        pLocal7 = pLocal5;
                    }
                    int nLocal8 = sub_0000000140A48A40(pLocal7);
                    int nLocal9 = 0;
                    if (pLocal5 == pLocal7)
                    {
                        nLocal9 = sub_0000000140A48A40(pLocal6);
                    }
                    else
                    {
                        nLocal9 = sub_0000000140A48A40(pLocal5);
                    }
                    if (nLocal8 == 2 && nLocal9 == 2)
                    {
                        pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(0x20737331);
                        return 0x20737331;
                    }
                    else
                    {
                        if (nLocal8 == 2 && nLocal9 == 3)
                        {
                            pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(0x20736A31);
                            return 0x20736A31;
                        }
                        else
                        {
                            if (nLocal8 == 3 && nLocal9 == 3)
                            {
                                pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(0x20746A31);
                                return 0x20746A31;
                            }
                            else
                            {
                                if (nLocal8 == 3 && nLocal9 == 2)
                                {
                                    pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(0x20747331);
                                    return 0x20747331;
                                }
                            }
                        }
                    }
                    pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(0x20737331);
                    return 0x20737331;
                }
                else
                {
                    if (nArg3 == 6 && ITEMSIsA((UNIT*)pLocal5, 45) && ITEMSIsA((UNIT*)pLocal6, 45))
                    {
                        pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(0x20327468);
                        return 0x20327468;
                    }
                    else
                    {
                        unsigned char nLocal10 = 0;
                        if (sub_0000000140A704A0(pArg1, pArg5, 0) == 2)
                        {
                            nLocal2 = sub_0000000140A41C40((UNIT*)pLocal3);
                        }
                        else
                        {
                            nLocal2 = sub_0000000140A41B50((UNIT*)pLocal3);
                        }
                        pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(nLocal2);
                        return nLocal2;
                    }
                }
            }
            else
            {
                pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(pLocal4->n48);
                return pLocal4->n48;
            }
        }
        else
        {
            pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(pLocal4->n48);
            return pLocal4->n48;
        }
        break;
    }
    case 1:
    {
        Object_140AEE920_2* pLocal11 = (Object_140AEE920_2*)sub_00000001403A83B0(nArg7, nArg3);
        if (!pLocal11)
        {
            pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(0x20687468);
            return 0x20687468;
        }
        if ((!nArg4 || nArg4 == 12) && !(pLocal11->a04[2] & ((int*)gdwBitMasks)[0]))
        {
            pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(0x20687468);
            return 0x20687468;
        }
        pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(pLocal11->n10);
        return pLocal11->n10;
    }
    case 2:
        pArg6->n00 = COMPOSIT_GetWeaponClassIdFromCode(0x20687468);
        return 0x20687468;
    default:
        pArg6->n00 = 0;
        return 0;
    }
}
