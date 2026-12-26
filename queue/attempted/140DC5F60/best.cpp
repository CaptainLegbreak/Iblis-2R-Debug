// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2GameStrc;
struct Object_140C9ED20;
struct Object_140DC9950;
struct Object_140DC9D30;
struct Object_140DC9D30_5;
struct Object_140DCA6B0;
struct Object_140DCA6B0_1;
struct Object_140DCAAC0_1;
struct Object_140DCAD70;
struct Object_140DCAD70_1;
struct UNIT;
struct Object_140DC5F60;
struct Object_140DC5F60_1;
struct Object_140DC5F60_2;
struct Object_140DC5F60_3;
struct Object_140DC5F60_4;
struct Object_140DC5F60_5;
struct Object_140DC5F60_6;
struct Object_140DC5F60
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int _unk0x24;
};
struct Object_140DC5F60_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int _unk0x14;
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_140DC5F60_2
{
    void* _unk0x00[4096];
};
struct Object_140DC5F60_3
{
    void* _unk0x00[2];
};
struct Object_140DC5F60_4
{
    char _unk0x00[0x106];
    E8 n106;                            // 0x106
};
struct Object_140DC5F60_5
{
    int n00;                            // 0x00
};
struct Object_140DC5F60_6
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
int sub_0000000140382210(void*);   // 0x0000000140382210
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140DC6EB0(void*, void*);   // 0x0000000140DC6EB0
int PLRSAVE2_WriteSaveHeader(D2GameStrc*, UNIT*, void*, unsigned char**, unsigned char*);   // 0x0000000140DC8EF0
int PLRSAVE2_WriteQuestSection(void*, void*, Object_140DC9950*, unsigned long long);   // 0x0000000140DC9950
int PLRSAVE2_WriteWaypointData(void*, UNIT*, unsigned char**, unsigned char const*);   // 0x0000000140DC9AA0
int PLRSAVE2_WritePlrIntroSection(D2GameStrc*, UNIT*, unsigned char**, unsigned char*);   // 0x0000000140DC9BE0
int sub_0000000140DC9D30(Object_140DC9D30_5*, void*, Object_140DC9D30*, unsigned long long);   // 0x0000000140DC9D30
int PLRSAVE2_WriteSkillSection(Object_140DCA6B0_1*, void*, Object_140DCA6B0*, unsigned long long);   // 0x0000000140DCA6B0
int sub_0000000140DCA7F0(void*, UNIT*, long long*, long long, int, int, int);   // 0x0000000140DCA7F0
int sub_0000000140DCA8C0(Object_140C9ED20*, UNIT*, UNIT**);   // 0x0000000140DCA8C0
int sub_0000000140DCAAC0(void*, void*, void*, Object_140DCAAC0_1*, unsigned long long, int, int, int);   // 0x0000000140DCAAC0
int sub_0000000140DCAC80(D2GameStrc*, UNIT*, short**, void*, int, int, int);   // 0x0000000140DCAC80
int PLRSAVE2_WriteIronGolemSection(Object_140DCAD70_1*, void*, Object_140DCAD70*, void*, int, int, int);   // 0x0000000140DCAD70
// iblis: differs the caller passes 7 arguments
int sub_0000000140DCB610_WritePet(D2GameStrc*, UNIT*, unsigned char**, unsigned char*);   // 0x0000000140DCB610
int ComputeSaveDataHash(void*, int);   // 0x00000001419F4350

// 0x0000000140DC5F60
int sub_0000000140DC5F60(Object_140DC5F60_4* pArg1, void* pArg2, void* pArg3, Object_140DC5F60_5* pArg4, int nArg5, int nArg6)
{
    Object_140DC5F60_6* pLocal2 = 0;
    void* pLocal3 = 0;
    Object_140DC5F60 tLocal4;
    tLocal4.p00 = pArg3;
    tLocal4.p10 = &((char*)pArg3)[nArg5];
    tLocal4.n1C = 0;
    Object_140DC5F60_2 tLocal6;
    Object_140DC5F60_1 tLocal5;
    tLocal5.p00 = &tLocal6;
    Object_140DC5F60_3 tLocal7;
    tLocal5.p18 = &tLocal7;
    tLocal4.n20 = 0;
    tLocal5.n0C = 0;
    tLocal5.n08 = 4;
    tLocal5.n10 = (int)((long long)tLocal5.n08 + 16);
    void* pLocal8;
    if (pArg1->n106 != (E8)1)
    {
        pLocal8 = (void*)((long long)tLocal5.n08 + 2);
    }
    else
    {
        pLocal8 = 0;
    }
    tLocal4.n18 = *(int*)((char*)&pLocal8 + 0);
    void* pLocal9;
    if (pArg1->n106 != (E8)1)
    {
        pLocal9 = (void*)3;
    }
    else
    {
        pLocal9 = 0;
    }
    tLocal4.n08 = *(int*)((char*)&pLocal9 + 0);
    void* pLocal10;
    if (pArg1->n106 != (E8)1)
    {
        pLocal10 = (void*)4;
    }
    else
    {
        pLocal10 = 0;
    }
    int nLocal11 = *(int*)((char*)&pLocal10 + 0);
    tLocal5.p20 = 0;
    pArg4->n00 = 0;
    int nLocal1;
    if (!pArg2 || UnitGetType((UNIT*)pArg2))
    {
        nLocal1 = 2;
        goto L_DC676B;
    }
    nLocal1 = sub_0000000140DC6EB0(pArg1, pArg2);
    switch (sub_0000000140DCA8C0((Object_140C9ED20*)pArg1, (UNIT*)pArg2, (UNIT**)(&tLocal5.p20)))
    {
    case 1:
        break;
    case 0:
    {
        switch (PLRSAVE2_WriteSaveHeader((D2GameStrc*)pArg1, (UNIT*)pArg2, tLocal5.p20, (unsigned char**)(&tLocal4), (unsigned char*)tLocal4.p10))
        {
        case 1:
            break;
        case 0:
        {
            switch (PLRSAVE2_WriteQuestSection(pArg1, pArg2, (Object_140DC9950*)(&tLocal4), (unsigned long long)tLocal4.p10))
            {
            case 1:
                break;
            case 0:
            {
                switch (PLRSAVE2_WriteWaypointData(pArg1, (UNIT*)pArg2, (unsigned char**)(&tLocal4), (unsigned char const*)tLocal4.p10))
                {
                case 1:
                    break;
                case 0:
                {
                    switch (PLRSAVE2_WritePlrIntroSection((D2GameStrc*)pArg1, (UNIT*)pArg2, (unsigned char**)(&tLocal4), (unsigned char*)tLocal4.p10))
                    {
                    case 1:
                        break;
                    case 0:
                    {
                        switch (sub_0000000140DC9D30((Object_140DC9D30_5*)pArg1, pArg2, (Object_140DC9D30*)(&tLocal4), (unsigned long long)tLocal4.p10))
                        {
                        case 1:
                            break;
                        case 0:
                        {
                            switch (PLRSAVE2_WriteSkillSection((Object_140DCA6B0_1*)pArg1, pArg2, (Object_140DCA6B0*)(&tLocal4), (unsigned long long)tLocal4.p10))
                            {
                            case 1:
                                break;
                            case 0:
                            {
                                tLocal4.n1C = sub_0000000140340BA0((void*)((char*)tLocal4.p10 - (char*)tLocal4.p00));
                                switch (sub_0000000140DCA7F0(pArg1, (UNIT*)pArg2, (long long*)(&tLocal5), (long long)tLocal5.p18, nArg6, 1, tLocal5.n10 + tLocal4.n18 + nLocal11 + tLocal4.n08))
                                {
                                case 1:
                                    break;
                                case 0:
                                {
                                    tLocal5.n0C = sub_0000000140340BA0((void*)((char*)tLocal5.p00 - (char*)(&tLocal6)));
                                    switch (sub_0000000140DCAAC0(pArg1, pArg2, tLocal5.p20, (Object_140DCAAC0_1*)(&tLocal5), (unsigned long long)tLocal5.p18, nArg6, 1, tLocal4.n18 + tLocal4.n08 + nLocal11))
                                    {
                                    case 1:
                                        break;
                                    case 0:
                                    {
                                        if (pArg1->n106 != (E8)1)
                                        {
                                            switch (sub_0000000140DCAC80((D2GameStrc*)pArg1, (UNIT*)pArg2, (short**)(&tLocal5), tLocal5.p18, nArg6, 1, nLocal11 + tLocal4.n08))
                                            {
                                            case 1:
                                                break;
                                            case 0:
                                            {
                                                switch (PLRSAVE2_WriteIronGolemSection((Object_140DCAD70_1*)pArg1, pArg2, (Object_140DCAD70*)(&tLocal5), tLocal5.p18, nArg6, 1, nLocal11))
                                                {
                                                case 1:
                                                    break;
                                                case 0:
                                                {
                                                    if (pArg1->n106 == (E8)3)
                                                    {
                                                        switch (sub_0000000140DCB610_WritePet((D2GameStrc*)pArg1, (UNIT*)pArg2, (unsigned char**)(&tLocal5), (unsigned char*)tLocal5.p18))
                                                        {
                                                        case 1:
                                                            break;
                                                        case 0:
                                                        {
                                                            tLocal4.n20 = sub_0000000140340BA0((void*)((char*)tLocal5.p00 - (char*)(&tLocal6)));
                                                            switch (sub_0000000140DCA7F0(pArg1, (UNIT*)pArg2, (long long*)(&tLocal4), tLocal4.n20 <= tLocal4.n1C ? (long long)tLocal4.p10 : (long long)((char*)(&((char*)tLocal4.p00)[tLocal5.n0C]) - (long long)(tLocal4.n20 - tLocal4.n1C)), nArg6, 0, tLocal5.n10 + tLocal4.n18 + tLocal4.n08 + nLocal11))
                                                            {
                                                            case 1:
                                                                break;
                                                            case 0:
                                                            {
                                                                switch (sub_0000000140DCAAC0(pArg1, pArg2, tLocal5.p20, (Object_140DCAAC0_1*)(&tLocal4), (unsigned long long)tLocal4.p10, nArg6, 0, tLocal4.n18 + tLocal4.n08 + nLocal11))
                                                                {
                                                                case 1:
                                                                    break;
                                                                case 0:
                                                                {
                                                                    if (pArg1->n106 != (E8)1)
                                                                    {
                                                                        switch (sub_0000000140DCAC80((D2GameStrc*)pArg1, (UNIT*)pArg2, (short**)(&tLocal4), tLocal4.p10, nArg6, 0, tLocal4.n08 + nLocal11))
                                                                        {
                                                                        case 1:
                                                                            break;
                                                                        case 0:
                                                                        {
                                                                            switch (PLRSAVE2_WriteIronGolemSection((Object_140DCAD70_1*)pArg1, pArg2, (Object_140DCAD70*)(&tLocal4), tLocal4.p10, nArg6, 0, nLocal11))
                                                                            {
                                                                            case 1:
                                                                                break;
                                                                            case 0:
                                                                            {
                                                                                if (pArg1->n106 == (E8)3)
                                                                                {
                                                                                    switch (sub_0000000140DCB610_WritePet((D2GameStrc*)pArg1, (UNIT*)pArg2, (unsigned char**)(&tLocal4), (unsigned char*)tLocal4.p10))
                                                                                    {
                                                                                    case 1:
                                                                                        break;
                                                                                    case 0:
                                                                                    {
                                                                                        pLocal3 = (void*)((char*)tLocal4.p00 - (char*)pArg3);
                                                                                        pArg4->n00 = sub_0000000140382210(pLocal3);
                                                                                        pLocal2 = (Object_140DC5F60_6*)pArg3;
                                                                                        pLocal2->n08 = sub_00000001403D26B0(pLocal3);
                                                                                        pLocal2->n0C = ComputeSaveDataHash(pArg3, sub_0000000140382210(pLocal3));
                                                                                        return 0;
                                                                                    }
                                                                                    }
                                                                                }
                                                                                pLocal3 = (void*)((char*)tLocal4.p00 - (char*)pArg3);
                                                                                pArg4->n00 = sub_0000000140382210(pLocal3);
                                                                                pLocal2 = (Object_140DC5F60_6*)pArg3;
                                                                                pLocal2->n08 = sub_00000001403D26B0(pLocal3);
                                                                                pLocal2->n0C = ComputeSaveDataHash(pArg3, sub_0000000140382210(pLocal3));
                                                                                return 0;
                                                                            }
                                                                            }
                                                                        }
                                                                        }
                                                                    }
                                                                    if (pArg1->n106 == (E8)3)
                                                                    {
                                                                        switch (sub_0000000140DCB610_WritePet((D2GameStrc*)pArg1, (UNIT*)pArg2, (unsigned char**)(&tLocal4), (unsigned char*)tLocal4.p10))
                                                                        {
                                                                        case 1:
                                                                            break;
                                                                        case 0:
                                                                        {
                                                                            pLocal3 = (void*)((char*)tLocal4.p00 - (char*)pArg3);
                                                                            pArg4->n00 = sub_0000000140382210(pLocal3);
                                                                            pLocal2 = (Object_140DC5F60_6*)pArg3;
                                                                            pLocal2->n08 = sub_00000001403D26B0(pLocal3);
                                                                            pLocal2->n0C = ComputeSaveDataHash(pArg3, sub_0000000140382210(pLocal3));
                                                                            return 0;
                                                                        }
                                                                        }
                                                                    }
                                                                    pLocal3 = (void*)((char*)tLocal4.p00 - (char*)pArg3);
                                                                    pArg4->n00 = sub_0000000140382210(pLocal3);
                                                                    pLocal2 = (Object_140DC5F60_6*)pArg3;
                                                                    pLocal2->n08 = sub_00000001403D26B0(pLocal3);
                                                                    pLocal2->n0C = ComputeSaveDataHash(pArg3, sub_0000000140382210(pLocal3));
                                                                    return 0;
                                                                }
                                                                }
                                                            }
                                                            }
                                                        }
                                                        }
                                                    }
                                                    tLocal4.n20 = sub_0000000140340BA0((void*)((char*)tLocal5.p00 - (char*)(&tLocal6)));
                                                    switch (sub_0000000140DCA7F0(pArg1, (UNIT*)pArg2, (long long*)(&tLocal4), tLocal4.n20 <= tLocal4.n1C ? (long long)tLocal4.p10 : (long long)((char*)(&((char*)tLocal4.p00)[tLocal5.n0C]) - (long long)(tLocal4.n20 - tLocal4.n1C)), nArg6, 0, tLocal5.n10 + tLocal4.n18 + tLocal4.n08 + nLocal11))
                                                    {
                                                    case 1:
                                                        break;
                                                    case 0:
                                                    {
                                                        switch (sub_0000000140DCAAC0(pArg1, pArg2, tLocal5.p20, (Object_140DCAAC0_1*)(&tLocal4), (unsigned long long)tLocal4.p10, nArg6, 0, tLocal4.n18 + tLocal4.n08 + nLocal11))
                                                        {
                                                        case 1:
                                                            break;
                                                        case 0:
                                                        {
                                                            if (pArg1->n106 != (E8)1)
                                                            {
                                                                switch (sub_0000000140DCAC80((D2GameStrc*)pArg1, (UNIT*)pArg2, (short**)(&tLocal4), tLocal4.p10, nArg6, 0, tLocal4.n08 + nLocal11))
                                                                {
                                                                case 1:
                                                                    break;
                                                                case 0:
                                                                {
                                                                    switch (PLRSAVE2_WriteIronGolemSection((Object_140DCAD70_1*)pArg1, pArg2, (Object_140DCAD70*)(&tLocal4), tLocal4.p10, nArg6, 0, nLocal11))
                                                                    {
                                                                    case 1:
                                                                        break;
                                                                    case 0:
                                                                    {
                                                                        if (pArg1->n106 == (E8)3)
                                                                        {
                                                                            switch (sub_0000000140DCB610_WritePet((D2GameStrc*)pArg1, (UNIT*)pArg2, (unsigned char**)(&tLocal4), (unsigned char*)tLocal4.p10))
                                                                            {
                                                                            case 1:
                                                                                break;
                                                                            case 0:
                                                                            {
                                                                                pLocal3 = (void*)((char*)tLocal4.p00 - (char*)pArg3);
                                                                                pArg4->n00 = sub_0000000140382210(pLocal3);
                                                                                pLocal2 = (Object_140DC5F60_6*)pArg3;
                                                                                pLocal2->n08 = sub_00000001403D26B0(pLocal3);
                                                                                pLocal2->n0C = ComputeSaveDataHash(pArg3, sub_0000000140382210(pLocal3));
                                                                                return 0;
                                                                            }
                                                                            }
                                                                        }
                                                                        pLocal3 = (void*)((char*)tLocal4.p00 - (char*)pArg3);
                                                                        pArg4->n00 = sub_0000000140382210(pLocal3);
                                                                        pLocal2 = (Object_140DC5F60_6*)pArg3;
                                                                        pLocal2->n08 = sub_00000001403D26B0(pLocal3);
                                                                        pLocal2->n0C = ComputeSaveDataHash(pArg3, sub_0000000140382210(pLocal3));
                                                                        return 0;
                                                                    }
                                                                    }
                                                                }
                                                                }
                                                            }
                                                            if (pArg1->n106 == (E8)3)
                                                            {
                                                                switch (sub_0000000140DCB610_WritePet((D2GameStrc*)pArg1, (UNIT*)pArg2, (unsigned char**)(&tLocal4), (unsigned char*)tLocal4.p10))
                                                                {
                                                                case 1:
                                                                    break;
                                                                case 0:
                                                                {
                                                                    pLocal3 = (void*)((char*)tLocal4.p00 - (char*)pArg3);
                                                                    pArg4->n00 = sub_0000000140382210(pLocal3);
                                                                    pLocal2 = (Object_140DC5F60_6*)pArg3;
                                                                    pLocal2->n08 = sub_00000001403D26B0(pLocal3);
                                                                    pLocal2->n0C = ComputeSaveDataHash(pArg3, sub_0000000140382210(pLocal3));
                                                                    return 0;
                                                                }
                                                                }
                                                            }
                                                            pLocal3 = (void*)((char*)tLocal4.p00 - (char*)pArg3);
                                                            pArg4->n00 = sub_0000000140382210(pLocal3);
                                                            pLocal2 = (Object_140DC5F60_6*)pArg3;
                                                            pLocal2->n08 = sub_00000001403D26B0(pLocal3);
                                                            pLocal2->n0C = ComputeSaveDataHash(pArg3, sub_0000000140382210(pLocal3));
                                                            return 0;
                                                        }
                                                        }
                                                    }
                                                    }
                                                }
                                                }
                                            }
                                            }
                                        }
                                        if (pArg1->n106 == (E8)3)
                                        {
                                            switch (sub_0000000140DCB610_WritePet((D2GameStrc*)pArg1, (UNIT*)pArg2, (unsigned char**)(&tLocal5), (unsigned char*)tLocal5.p18))
                                            {
                                            case 1:
                                                break;
                                            case 0:
                                            {
                                                tLocal4.n20 = sub_0000000140340BA0((void*)((char*)tLocal5.p00 - (char*)(&tLocal6)));
                                                switch (sub_0000000140DCA7F0(pArg1, (UNIT*)pArg2, (long long*)(&tLocal4), tLocal4.n20 <= tLocal4.n1C ? (long long)tLocal4.p10 : (long long)((char*)(&((char*)tLocal4.p00)[tLocal5.n0C]) - (long long)(tLocal4.n20 - tLocal4.n1C)), nArg6, 0, tLocal5.n10 + tLocal4.n18 + tLocal4.n08 + nLocal11))
                                                {
                                                case 1:
                                                    break;
                                                case 0:
                                                {
                                                    switch (sub_0000000140DCAAC0(pArg1, pArg2, tLocal5.p20, (Object_140DCAAC0_1*)(&tLocal4), (unsigned long long)tLocal4.p10, nArg6, 0, tLocal4.n18 + tLocal4.n08 + nLocal11))
                                                    {
                                                    case 1:
                                                        break;
                                                    case 0:
                                                    {
                                                        if (pArg1->n106 != (E8)1)
                                                        {
                                                            switch (sub_0000000140DCAC80((D2GameStrc*)pArg1, (UNIT*)pArg2, (short**)(&tLocal4), tLocal4.p10, nArg6, 0, tLocal4.n08 + nLocal11))
                                                            {
                                                            case 1:
                                                                break;
                                                            case 0:
                                                            {
                                                                switch (PLRSAVE2_WriteIronGolemSection((Object_140DCAD70_1*)pArg1, pArg2, (Object_140DCAD70*)(&tLocal4), tLocal4.p10, nArg6, 0, nLocal11))
                                                                {
                                                                case 1:
                                                                    break;
                                                                case 0:
                                                                {
                                                                    if (pArg1->n106 == (E8)3)
                                                                    {
                                                                        switch (sub_0000000140DCB610_WritePet((D2GameStrc*)pArg1, (UNIT*)pArg2, (unsigned char**)(&tLocal4), (unsigned char*)tLocal4.p10))
                                                                        {
                                                                        case 1:
                                                                            break;
                                                                        case 0:
                                                                        {
                                                                            pLocal3 = (void*)((char*)tLocal4.p00 - (char*)pArg3);
                                                                            pArg4->n00 = sub_0000000140382210(pLocal3);
                                                                            pLocal2 = (Object_140DC5F60_6*)pArg3;
                                                                            pLocal2->n08 = sub_00000001403D26B0(pLocal3);
                                                                            pLocal2->n0C = ComputeSaveDataHash(pArg3, sub_0000000140382210(pLocal3));
                                                                            return 0;
                                                                        }
                                                                        }
                                                                    }
                                                                    pLocal3 = (void*)((char*)tLocal4.p00 - (char*)pArg3);
                                                                    pArg4->n00 = sub_0000000140382210(pLocal3);
                                                                    pLocal2 = (Object_140DC5F60_6*)pArg3;
                                                                    pLocal2->n08 = sub_00000001403D26B0(pLocal3);
                                                                    pLocal2->n0C = ComputeSaveDataHash(pArg3, sub_0000000140382210(pLocal3));
                                                                    return 0;
                                                                }
                                                                }
                                                            }
                                                            }
                                                        }
                                                        if (pArg1->n106 == (E8)3)
                                                        {
                                                            switch (sub_0000000140DCB610_WritePet((D2GameStrc*)pArg1, (UNIT*)pArg2, (unsigned char**)(&tLocal4), (unsigned char*)tLocal4.p10))
                                                            {
                                                            case 1:
                                                                break;
                                                            case 0:
                                                            {
                                                                pLocal3 = (void*)((char*)tLocal4.p00 - (char*)pArg3);
                                                                pArg4->n00 = sub_0000000140382210(pLocal3);
                                                                pLocal2 = (Object_140DC5F60_6*)pArg3;
                                                                pLocal2->n08 = sub_00000001403D26B0(pLocal3);
                                                                pLocal2->n0C = ComputeSaveDataHash(pArg3, sub_0000000140382210(pLocal3));
                                                                return 0;
                                                            }
                                                            }
                                                        }
                                                        pLocal3 = (void*)((char*)tLocal4.p00 - (char*)pArg3);
                                                        pArg4->n00 = sub_0000000140382210(pLocal3);
                                                        pLocal2 = (Object_140DC5F60_6*)pArg3;
                                                        pLocal2->n08 = sub_00000001403D26B0(pLocal3);
                                                        pLocal2->n0C = ComputeSaveDataHash(pArg3, sub_0000000140382210(pLocal3));
                                                        return 0;
                                                    }
                                                    }
                                                }
                                                }
                                            }
                                            }
                                        }
                                        tLocal4.n20 = sub_0000000140340BA0((void*)((char*)tLocal5.p00 - (char*)(&tLocal6)));
                                        switch (sub_0000000140DCA7F0(pArg1, (UNIT*)pArg2, (long long*)(&tLocal4), tLocal4.n20 <= tLocal4.n1C ? (long long)tLocal4.p10 : (long long)((char*)(&((char*)tLocal4.p00)[tLocal5.n0C]) - (long long)(tLocal4.n20 - tLocal4.n1C)), nArg6, 0, tLocal5.n10 + tLocal4.n18 + tLocal4.n08 + nLocal11))
                                        {
                                        case 1:
                                            break;
                                        case 0:
                                        {
                                            switch (sub_0000000140DCAAC0(pArg1, pArg2, tLocal5.p20, (Object_140DCAAC0_1*)(&tLocal4), (unsigned long long)tLocal4.p10, nArg6, 0, tLocal4.n18 + tLocal4.n08 + nLocal11))
                                            {
                                            case 1:
                                                break;
                                            case 0:
                                            {
                                                if (pArg1->n106 != (E8)1)
                                                {
                                                    switch (sub_0000000140DCAC80((D2GameStrc*)pArg1, (UNIT*)pArg2, (short**)(&tLocal4), tLocal4.p10, nArg6, 0, tLocal4.n08 + nLocal11))
                                                    {
                                                    case 1:
                                                        break;
                                                    case 0:
                                                    {
                                                        switch (PLRSAVE2_WriteIronGolemSection((Object_140DCAD70_1*)pArg1, pArg2, (Object_140DCAD70*)(&tLocal4), tLocal4.p10, nArg6, 0, nLocal11))
                                                        {
                                                        case 1:
                                                            break;
                                                        case 0:
                                                        {
                                                            if (pArg1->n106 == (E8)3)
                                                            {
                                                                switch (sub_0000000140DCB610_WritePet((D2GameStrc*)pArg1, (UNIT*)pArg2, (unsigned char**)(&tLocal4), (unsigned char*)tLocal4.p10))
                                                                {
                                                                case 1:
                                                                    break;
                                                                case 0:
                                                                {
                                                                    pLocal3 = (void*)((char*)tLocal4.p00 - (char*)pArg3);
                                                                    pArg4->n00 = sub_0000000140382210(pLocal3);
                                                                    pLocal2 = (Object_140DC5F60_6*)pArg3;
                                                                    pLocal2->n08 = sub_00000001403D26B0(pLocal3);
                                                                    pLocal2->n0C = ComputeSaveDataHash(pArg3, sub_0000000140382210(pLocal3));
                                                                    return 0;
                                                                }
                                                                }
                                                            }
                                                            pLocal3 = (void*)((char*)tLocal4.p00 - (char*)pArg3);
                                                            pArg4->n00 = sub_0000000140382210(pLocal3);
                                                            pLocal2 = (Object_140DC5F60_6*)pArg3;
                                                            pLocal2->n08 = sub_00000001403D26B0(pLocal3);
                                                            pLocal2->n0C = ComputeSaveDataHash(pArg3, sub_0000000140382210(pLocal3));
                                                            return 0;
                                                        }
                                                        }
                                                    }
                                                    }
                                                }
                                                if (pArg1->n106 == (E8)3)
                                                {
                                                    switch (sub_0000000140DCB610_WritePet((D2GameStrc*)pArg1, (UNIT*)pArg2, (unsigned char**)(&tLocal4), (unsigned char*)tLocal4.p10))
                                                    {
                                                    case 1:
                                                        break;
                                                    case 0:
                                                    {
                                                        pLocal3 = (void*)((char*)tLocal4.p00 - (char*)pArg3);
                                                        pArg4->n00 = sub_0000000140382210(pLocal3);
                                                        pLocal2 = (Object_140DC5F60_6*)pArg3;
                                                        pLocal2->n08 = sub_00000001403D26B0(pLocal3);
                                                        pLocal2->n0C = ComputeSaveDataHash(pArg3, sub_0000000140382210(pLocal3));
                                                        return 0;
                                                    }
                                                    }
                                                }
                                                pLocal3 = (void*)((char*)tLocal4.p00 - (char*)pArg3);
                                                pArg4->n00 = sub_0000000140382210(pLocal3);
                                                pLocal2 = (Object_140DC5F60_6*)pArg3;
                                                pLocal2->n08 = sub_00000001403D26B0(pLocal3);
                                                pLocal2->n0C = ComputeSaveDataHash(pArg3, sub_0000000140382210(pLocal3));
                                                return 0;
                                            }
                                            }
                                        }
                                        }
                                    }
                                    }
                                }
                                }
                            }
                            }
                        }
                        }
                    }
                    }
                }
                }
            }
            }
        }
        }
    }
    }
L_DC676B:;
    pArg4->n00 = 0;
    return nLocal1;
}
