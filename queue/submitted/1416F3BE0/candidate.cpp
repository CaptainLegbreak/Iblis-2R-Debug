// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_1416F3BE0;
struct Object_1416F3BE0_1;
struct Object_1416F3BE0_2;
struct Object_1416F3BE0_3;
struct Object_1416F3BE0_4;
struct Object_1416F3BE0_5;
struct Object_1416F3BE0_6;
struct Object_1416F3BE0_7;
struct Object_1416F3BE0_8;
struct Object_1416F3BE0_9;
struct Object_1416F3BE0_10;
struct Object_1416F3BE0_11;
struct Object_1416F3BE0_12;
struct Object_1416F3BE0_13;
struct Object_1416F3BE0_14;
struct Object_1416F3BE0_15;
struct Object_1416F3BE0_16;
struct Object_1416F3BE0_17;
struct Object_1416F3BE0_18;
struct Object_1416F3BE0_19;
struct Object_1416F3BE0_20;
struct Object_1416F3BE0_21;
struct Object_1416F3BE0_22;
struct Object_1416F3BE0_23;
struct Object_1416F3BE0_24;
struct Object_1416F3BE0_25;
struct Object_1416F3BE0_26;
struct Object_1416F3BE0_27;
struct Object_1416F3BE0_28;
struct Object_1416F3BE0_29;
struct Object_1416F3BE0_30;
struct Object_1416F3BE0_31;
struct Object_1416F3BE0_32;
struct Object_1416F3BE0_33;
struct Object_1416F3BE0_34;
struct Object_1416F3BE0_35;
struct Object_1416F3BE0
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_1
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_2
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_3
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_4
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_5
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_6
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_7
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_8
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_9
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_10
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_11
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_12
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_13
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_14
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_15
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_16
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_17
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_18
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_19
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_20
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_21
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_22
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_23
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_24
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_25
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_26
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_27
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_28
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_29
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_30
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_31
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_32
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_33
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_34
{
    void* _unk0x00[2];
};
struct Object_1416F3BE0_35
{
    void* _unk0x00[3];
};

void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* StrGetStringByKey(void*);   // 0x0000000140F44630
int sub_00000001416F5A40(int);   // 0x00000001416F5A40

// 0x00000001416F3BE0
void* sub_00000001416F3BE0(int nArg1, int nArg2, unsigned char nArg3)
{
    int nLocal1 = sub_00000001416F5A40(nArg1);
    switch (nArg3)
    {
    case 1:
    {
            void* pLocal29;
        switch (nArg2)
        {
        default:
            return (void*)"%s";
        case 1:
        {
                    void* pLocal4;
            if (nLocal1)
            {
                        Object_1416F3BE0 tLocal3;
                void* pLocal2 = &tLocal3;
                pLocal4 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal2, (void*)"SirPlayerTitle"));
            }
            else
            {
                        Object_1416F3BE0_1 tLocal6;
                void* pLocal5 = &tLocal6;
                pLocal4 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal5, (void*)"DamePlayerTitle"));
            }
            return pLocal4;
        }
        case 2:
        {
                    void* pLocal9;
            if (nLocal1)
            {
                        Object_1416F3BE0_2 tLocal8;
                void* pLocal7 = &tLocal8;
                pLocal9 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal7, (void*)"LordPlayerTitle"));
            }
            else
            {
                        Object_1416F3BE0_3 tLocal11;
                void* pLocal10 = &tLocal11;
                pLocal9 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal10, (void*)"LadyPlayerTitle"));
            }
            return pLocal9;
        }
        case 3:
        {
                    void* pLocal14;
            if (nLocal1)
            {
                        Object_1416F3BE0_4 tLocal13;
                void* pLocal12 = &tLocal13;
                pLocal14 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal12, (void*)"BaronPlayerTitle"));
            }
            else
            {
                        Object_1416F3BE0_5 tLocal16;
                void* pLocal15 = &tLocal16;
                pLocal14 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal15, (void*)"BaronessPlayerTitle"));
            }
            return pLocal14;
        }
        case 4:
        {
                    void* pLocal19;
            if (nLocal1)
            {
                        Object_1416F3BE0_6 tLocal18;
                void* pLocal17 = &tLocal18;
                pLocal19 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal17, (void*)"CountPlayerTitle"));
            }
            else
            {
                        Object_1416F3BE0_7 tLocal21;
                void* pLocal20 = &tLocal21;
                pLocal19 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal20, (void*)"CountessPlayerTitle"));
            }
            return pLocal19;
        }
        case 5:
        {
                    void* pLocal24;
            if (nLocal1)
            {
                        Object_1416F3BE0_8 tLocal23;
                void* pLocal22 = &tLocal23;
                pLocal24 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal22, (void*)"DukePlayerTitle"));
            }
            else
            {
                        Object_1416F3BE0_9 tLocal26;
                void* pLocal25 = &tLocal26;
                pLocal24 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal25, (void*)"DuchessPlayerTitle"));
            }
            return pLocal24;
        }
        case 6:
        {
            if (nLocal1)
            {
                        Object_1416F3BE0_10 tLocal28;
                void* pLocal27 = &tLocal28;
                pLocal29 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal27, (void*)"KingPlayerTitle"));
                break;
            }
                    Object_1416F3BE0_11 tLocal31;
            void* pLocal30 = &tLocal31;
            pLocal29 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal30, (void*)"QueenPlayerTitle"));
        }
        }
        return pLocal29;
        goto L_16F4584;
    }
    case 2:
    {
            void* pLocal59;
        switch (nArg2)
        {
        default:
            return (void*)"%s";
        case 1:
        {
                    void* pLocal34;
            if (nLocal1)
            {
                        Object_1416F3BE0_12 tLocal33;
                void* pLocal32 = &tLocal33;
                pLocal34 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal32, (void*)"MaleSlayerPlayerTitle"));
            }
            else
            {
                        Object_1416F3BE0_13 tLocal36;
                void* pLocal35 = &tLocal36;
                pLocal34 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal35, (void*)"FemaleSlayerPlayerTitle"));
            }
            return pLocal34;
        }
        case 2:
        {
                    void* pLocal39;
            if (nLocal1)
            {
                        Object_1416F3BE0_14 tLocal38;
                void* pLocal37 = &tLocal38;
                pLocal39 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal37, (void*)"MaleChampionPlayerTitle"));
            }
            else
            {
                        Object_1416F3BE0_15 tLocal41;
                void* pLocal40 = &tLocal41;
                pLocal39 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal40, (void*)"FemaleChampionPlayerTitle"));
            }
            return pLocal39;
        }
        case 3:
        {
                    void* pLocal44;
            if (nLocal1)
            {
                        Object_1416F3BE0_16 tLocal43;
                void* pLocal42 = &tLocal43;
                pLocal44 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal42, (void*)"PatriarchPlayerTitle"));
            }
            else
            {
                        Object_1416F3BE0_17 tLocal46;
                void* pLocal45 = &tLocal46;
                pLocal44 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal45, (void*)"MatriarchPlayerTitle"));
            }
            return pLocal44;
        }
        case 4:
        {
                    void* pLocal49;
            if (nLocal1)
            {
                        Object_1416F3BE0_18 tLocal48;
                void* pLocal47 = &tLocal48;
                pLocal49 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal47, (void*)"MaleDestroyerPlayerTitle"));
            }
            else
            {
                        Object_1416F3BE0_19 tLocal51;
                void* pLocal50 = &tLocal51;
                pLocal49 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal50, (void*)"FemaleDestroyerPlayerTitle"));
            }
            return pLocal49;
        }
        case 5:
        {
                    void* pLocal54;
            if (nLocal1)
            {
                        Object_1416F3BE0_20 tLocal53;
                void* pLocal52 = &tLocal53;
                pLocal54 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal52, (void*)"MaleConquerorPlayerTitle"));
            }
            else
            {
                        Object_1416F3BE0_21 tLocal56;
                void* pLocal55 = &tLocal56;
                pLocal54 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal55, (void*)"FemaleConquerorPlayerTitle"));
            }
            return pLocal54;
        }
        case 6:
        {
            if (nLocal1)
            {
                        Object_1416F3BE0_22 tLocal58;
                void* pLocal57 = &tLocal58;
                pLocal59 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal57, (void*)"MaleGuardianPlayerTitle"));
                break;
            }
                    Object_1416F3BE0_23 tLocal61;
            void* pLocal60 = &tLocal61;
            pLocal59 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal60, (void*)"FemaleGuardianPlayerTitle"));
        }
        }
        return pLocal59;
        goto L_16F4584;
    }
    case 3:
    {
            void* pLocal89;
        switch (nArg2)
        {
        default:
            return (void*)"%s";
        case 1:
        {
                    void* pLocal64;
            if (nLocal1)
            {
                        Object_1416F3BE0_24 tLocal63;
                void* pLocal62 = &tLocal63;
                pLocal64 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal62, (void*)"MaleSlayerPlayerTitle"));
            }
            else
            {
                        Object_1416F3BE0_25 tLocal66;
                void* pLocal65 = &tLocal66;
                pLocal64 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal65, (void*)"FemaleSlayerPlayerTitle"));
            }
            return pLocal64;
        }
        case 2:
        {
                    void* pLocal69;
            if (nLocal1)
            {
                        Object_1416F3BE0_26 tLocal68;
                void* pLocal67 = &tLocal68;
                pLocal69 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal67, (void*)"MaleChampionPlayerTitle"));
            }
            else
            {
                        Object_1416F3BE0_27 tLocal71;
                void* pLocal70 = &tLocal71;
                pLocal69 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal70, (void*)"FemaleChampionPlayerTitle"));
            }
            return pLocal69;
        }
        case 3:
        {
                    void* pLocal74;
            if (nLocal1)
            {
                        Object_1416F3BE0_28 tLocal73;
                void* pLocal72 = &tLocal73;
                pLocal74 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal72, (void*)"PatriarchPlayerTitle"));
            }
            else
            {
                        Object_1416F3BE0_29 tLocal76;
                void* pLocal75 = &tLocal76;
                pLocal74 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal75, (void*)"MatriarchPlayerTitle"));
            }
            return pLocal74;
        }
        case 4:
        {
                    void* pLocal79;
            if (nLocal1)
            {
                        Object_1416F3BE0_30 tLocal78;
                void* pLocal77 = &tLocal78;
                pLocal79 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal77, (void*)"MaleDestroyerPlayerTitle"));
            }
            else
            {
                        Object_1416F3BE0_31 tLocal81;
                void* pLocal80 = &tLocal81;
                pLocal79 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal80, (void*)"FemaleDestroyerPlayerTitle"));
            }
            return pLocal79;
        }
        case 5:
        {
                    void* pLocal84;
            if (nLocal1)
            {
                        Object_1416F3BE0_32 tLocal83;
                void* pLocal82 = &tLocal83;
                pLocal84 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal82, (void*)"MaleConquerorPlayerTitle"));
            }
            else
            {
                        Object_1416F3BE0_33 tLocal86;
                void* pLocal85 = &tLocal86;
                pLocal84 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal85, (void*)"FemaleConquerorPlayerTitle"));
            }
            return pLocal84;
        }
        case 6:
        {
            if (nLocal1)
            {
                        Object_1416F3BE0_34 tLocal88;
                void* pLocal87 = &tLocal88;
                pLocal89 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal87, (void*)"MaleGuardianPlayerTitle"));
                break;
            }
                    Object_1416F3BE0_35 tLocal91;
            void* pLocal90 = &tLocal91;
            pLocal89 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal90, (void*)"FemaleGuardianPlayerTitle"));
        }
        }
        return pLocal89;
    }
    default:
L_16F4584:;
        return (void*)"%s";
    }
}
