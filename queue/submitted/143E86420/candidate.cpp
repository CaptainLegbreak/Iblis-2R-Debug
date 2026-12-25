// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143BE63E0(void*);   // 0x0000000143BE63E0
void sub_0000000143BE6430(void*);   // 0x0000000143BE6430
void sub_0000000143C4C2C0(void*, int);   // 0x0000000143C4C2C0
void sub_0000000143C4C3B0(void*, void*);   // 0x0000000143C4C3B0
void sub_0000000143E8F2F0(void*, int);   // 0x0000000143E8F2F0
void* sub_0000000143E90E00(void*, void*);   // 0x0000000143E90E00

// 0x0000000143E86420
void sub_0000000143E86420(void* pArg1, UNIT* pArg2)
{
    sub_0000000143BE6430(pArg1);
    if (pArg2)
    {
        void* pLocal1 = (void*)256;
        void* pLocal2 = (void*)17;
        sub_0000000143E8F2F0(pArg1, 17);
        int nLocal3 = StatsGetCurrentStat(pArg2, 12, 0);
        void* pLocal4 = sub_0000000143BE63E0(pArg1);
        sub_0000000143C4C2C0(pLocal4, 12);
        sub_0000000143E90E00(pLocal4, (void*)"level");
        sub_0000000143C4C3B0(pLocal4, (void*)(long long)nLocal3);
        unsigned int nLocal5 = StatsGetCurrentStat(pArg2, 13, 0);
        void* pLocal6 = sub_0000000143BE63E0(pArg1);
        sub_0000000143C4C2C0(pLocal6, 13);
        sub_0000000143E90E00(pLocal6, (void*)"experience");
        sub_0000000143C4C3B0(pLocal6, (void*)(unsigned long long)nLocal5);
        long long nLocal7 = (unsigned long long)(long long)StatsGetCurrentStat(pArg2, 6, 0) / 256;
        void* pLocal8 = sub_0000000143BE63E0(pArg1);
        sub_0000000143C4C2C0(pLocal8, 6);
        sub_0000000143E90E00(pLocal8, (void*)"hitpoints");
        sub_0000000143C4C3B0(pLocal8, (void*)nLocal7);
        long long nLocal9 = (unsigned long long)(long long)StatsGetCurrentStat(pArg2, 7, 0) / 256;
        void* pLocal10 = sub_0000000143BE63E0(pArg1);
        sub_0000000143C4C2C0(pLocal10, 7);
        sub_0000000143E90E00(pLocal10, (void*)"maxhp");
        sub_0000000143C4C3B0(pLocal10, (void*)nLocal9);
        long long nLocal11 = (unsigned long long)(long long)StatsGetCurrentStat(pArg2, 8, 0) / 256;
        void* pLocal12 = sub_0000000143BE63E0(pArg1);
        sub_0000000143C4C2C0(pLocal12, 8);
        sub_0000000143E90E00(pLocal12, (void*)"mana");
        sub_0000000143C4C3B0(pLocal12, (void*)nLocal11);
        long long nLocal13 = (unsigned long long)(long long)StatsGetCurrentStat(pArg2, 9, 0) / 256;
        void* pLocal14 = sub_0000000143BE63E0(pArg1);
        sub_0000000143C4C2C0(pLocal14, 9);
        sub_0000000143E90E00(pLocal14, (void*)"maxmana");
        sub_0000000143C4C3B0(pLocal14, (void*)nLocal13);
        long long nLocal15 = (unsigned long long)(long long)StatsGetCurrentStat(pArg2, 10, 0) / 256;
        void* pLocal16 = sub_0000000143BE63E0(pArg1);
        sub_0000000143C4C2C0(pLocal16, 10);
        sub_0000000143E90E00(pLocal16, (void*)"stamina");
        sub_0000000143C4C3B0(pLocal16, (void*)nLocal15);
        long long nLocal17 = (unsigned long long)(long long)StatsGetCurrentStat(pArg2, 11, 0) / 256;
        void* pLocal18 = sub_0000000143BE63E0(pArg1);
        sub_0000000143C4C2C0(pLocal18, 11);
        sub_0000000143E90E00(pLocal18, (void*)"maxstamina");
        sub_0000000143C4C3B0(pLocal18, (void*)nLocal17);
        int nLocal19 = StatsGetCurrentStat(pArg2, 4, 0);
        void* pLocal20 = sub_0000000143BE63E0(pArg1);
        sub_0000000143C4C2C0(pLocal20, 4);
        sub_0000000143E90E00(pLocal20, (void*)"statpoints");
        sub_0000000143C4C3B0(pLocal20, (void*)(long long)nLocal19);
        int nLocal21 = StatsGetCurrentStat(pArg2, 0, 0);
        void* pLocal22 = sub_0000000143BE63E0(pArg1);
        sub_0000000143C4C2C0(pLocal22, 0);
        sub_0000000143E90E00(pLocal22, (void*)"strength");
        sub_0000000143C4C3B0(pLocal22, (void*)(long long)nLocal21);
        int nLocal23 = StatsGetCurrentStat(pArg2, 2, 0);
        void* pLocal24 = sub_0000000143BE63E0(pArg1);
        sub_0000000143C4C2C0(pLocal24, 2);
        sub_0000000143E90E00(pLocal24, (void*)"dexterity");
        sub_0000000143C4C3B0(pLocal24, (void*)(long long)nLocal23);
        int nLocal25 = StatsGetCurrentStat(pArg2, 3, 0);
        void* pLocal26 = sub_0000000143BE63E0(pArg1);
        sub_0000000143C4C2C0(pLocal26, 3);
        sub_0000000143E90E00(pLocal26, (void*)"vitality");
        sub_0000000143C4C3B0(pLocal26, (void*)(long long)nLocal25);
        int nLocal27 = StatsGetCurrentStat(pArg2, 1, 0);
        void* pLocal28 = sub_0000000143BE63E0(pArg1);
        sub_0000000143C4C2C0(pLocal28, 1);
        sub_0000000143E90E00(pLocal28, (void*)"energy");
        sub_0000000143C4C3B0(pLocal28, (void*)(long long)nLocal27);
        int nLocal29 = StatsGetCurrentStat(pArg2, 39, 0);
        void* pLocal30 = sub_0000000143BE63E0(pArg1);
        sub_0000000143C4C2C0(pLocal30, 39);
        sub_0000000143E90E00(pLocal30, (void*)"fireresist");
        sub_0000000143C4C3B0(pLocal30, (void*)(long long)nLocal29);
        int nLocal31 = StatsGetCurrentStat(pArg2, 43, 0);
        void* pLocal32 = sub_0000000143BE63E0(pArg1);
        sub_0000000143C4C2C0(pLocal32, 43);
        sub_0000000143E90E00(pLocal32, (void*)"coldresist");
        sub_0000000143C4C3B0(pLocal32, (void*)(long long)nLocal31);
        int nLocal33 = StatsGetCurrentStat(pArg2, 41, 0);
        void* pLocal34 = sub_0000000143BE63E0(pArg1);
        sub_0000000143C4C2C0(pLocal34, 41);
        sub_0000000143E90E00(pLocal34, (void*)"lightresist");
        sub_0000000143C4C3B0(pLocal34, (void*)(long long)nLocal33);
        int nLocal35 = StatsGetCurrentStat(pArg2, 45, 0);
        void* pLocal36 = sub_0000000143BE63E0(pArg1);
        sub_0000000143C4C2C0(pLocal36, 45);
        sub_0000000143E90E00(pLocal36, (void*)"poisonresist");
        sub_0000000143C4C3B0(pLocal36, (void*)(long long)nLocal35);
        return;
    }
    LogWrite((char const*)"\"TelemetryEncoder\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryEncoder.cpp", 721, (char const*)"Failed to encode a unit's skills");
}
