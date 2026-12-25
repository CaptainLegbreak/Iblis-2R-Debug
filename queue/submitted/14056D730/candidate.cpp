// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2SkillStrc;
struct UNIT;
struct D2DataTablesStrc
{
    char _unk0x00[0x11C8];
    void* p11C8;                            // 0x11C8
};

bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void sub_000000014056C9E0(void*, int, int);   // 0x000000014056C9E0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_00000001409D4850(void*);   // 0x00000001409D4850
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001409D5A20(void*);   // 0x00000001409D5A20
// iblis: differs the class name of a placeholder constructor is not the function's name
int SkillsGetLevel(void*, void*, int, unsigned char);   // 0x00000001409D5AE0
// iblis: differs this caller does not show the class behind the pointer
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SkillStrc* UNITS_GetStartSkill(UNIT*);   // 0x00000001409F63C0
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
// iblis: differs its result is used here
bool sub_0000000142959540(void*);   // 0x0000000142959540
float sub_0000000142959A60();   // 0x0000000142959A60
// iblis: differs its result is used here
float sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0

// 0x000000014056D730
void sub_000000014056D730(UNIT* pArg1)
{
    for (D2SkillStrc* pLocal1 = UNITS_GetStartSkill(pArg1); pLocal1; pLocal1 = (D2SkillStrc*)sub_00000001409D4850(pLocal1))
    {
        short* pLocal2 = (short*)sub_00000001409D5A20(pLocal1);
        if (!pLocal2)
            continue;
        sub_00000001429974F0(pLocal1);
        D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DATATBLS_GetDataTables(UnitGetGameVersion((UNIT const*)pArg1));
        void* pLocal4 = sub_00000001419D95A0(pLocal3->p11C8, *pLocal2, 0);
        if (bcIsStrNullOrEmpty((char*)pLocal4))
            pLocal4 = (void*)"?\??";
        if (sub_0000000142959540(pLocal4))
        {
            int nLocal5 = SkillsGetLevel(pArg1, pLocal1, 1, 0);
            sub_000000014294E2D0((void*)"Level: %d", nLocal5);
            sub_000000014056C9E0(pArg1, *pLocal2, nLocal5);
            sub_0000000142959A60();
        }
        sub_00000001429975D0();
    }
}
