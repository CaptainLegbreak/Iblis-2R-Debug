// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillListStrc;
struct Object_143E86BE0;
struct UNIT;
struct Object_143E86BE0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_00000001409D4850(void*);   // 0x00000001409D4850
void* sub_00000001409D48C0(void*);   // 0x00000001409D48C0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
// iblis: differs this caller does not show the class behind the pointer
int SkillsGetLevel(void*, void*, int, unsigned char);   // 0x00000001409D5AE0
// iblis: differs this caller does not show the class behind the pointer
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C45BE0(void*);   // 0x0000000143C45BE0
void sub_0000000143C45FE0(void*, void*);   // 0x0000000143C45FE0
void sub_0000000143C460D0(void*, void*);   // 0x0000000143C460D0
void sub_0000000143C46110(void*, void*);   // 0x0000000143C46110
void sub_0000000143C46150(void*, int);   // 0x0000000143C46150

// 0x0000000143E86BE0
void sub_0000000143E86BE0(Object_143E86BE0* pArg1, UNIT* pArg2)
{
    if (pArg2)
    {
        pArg1->Slot3();
        D2SkillListStrc* pLocal1 = UNITS_GetSkillList(pArg2);
        long long nLocal2 = 0;
        if (pLocal1)
        {
            void* pLocal3 = sub_00000001409D48C0(pLocal1);
            while (pLocal3)
            {
                int nLocal4 = sub_00000001409D54B0(pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryEncoder.cpp", 738);
                int nLocal5 = SkillsGetLevel(pArg2, pLocal3, 1, 0);
                void* pLocal6 = sub_0000000143C45BE0(pArg1);
                sub_0000000143C46150(pLocal6, nLocal4);
                sub_0000000143C45FE0(pLocal6, (void*)(long long)nLocal5);
                pLocal3 = sub_00000001409D4850(pLocal3);
                ++nLocal2;
            }
        }
        sub_0000000143C46110(pArg1, (void*)nLocal2);
        sub_0000000143C460D0(pArg1, (void*)(long long)StatsGetCurrentStat(pArg2, 5, 0));
        return;
    }
    LogWrite((char const*)"\"TelemetryEncoder\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryEncoder.cpp", 754, (char const*)"Failed to encode a unit's skills, the unit was not available");
}
