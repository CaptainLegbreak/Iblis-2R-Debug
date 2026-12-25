// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140B912D0(void*, int);   // 0x0000000140B912D0
void sub_0000000140B916A0(void*, int);   // 0x0000000140B916A0
void sub_0000000140B91830(void*, int);   // 0x0000000140B91830
void sub_0000000140B91C50(void*, int);   // 0x0000000140B91C50
void sub_0000000140B92200(void*, int);   // 0x0000000140B92200
void sub_0000000140B92630(void**, int);   // 0x0000000140B92630
void sub_0000000140B92720(void*, int);   // 0x0000000140B92720
void sub_0000000140B92940(void*, int);   // 0x0000000140B92940
void sub_0000000140B929E0(void*, int);   // 0x0000000140B929E0
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_00000001419EB5E0(void*, void*, void*);   // 0x00000001419EB5E0

// 0x0000000140B92B10
void sub_0000000140B92B10()
{
    void* pLocal1 = sub_00000001419EB2F0();
    sub_00000001419EB5E0(pLocal1, (void*)"WarpToPreset", (void*)sub_0000000140B916A0);
    void* pLocal2 = sub_00000001419EB2F0();
    sub_00000001419EB5E0(pLocal2, (void*)"WarpToPresetFinish", (void*)sub_0000000140B91830);
    void* pLocal3 = sub_00000001419EB2F0();
    sub_00000001419EB5E0(pLocal3, (void*)"WarpToCluster", (void*)sub_0000000140B912D0);
    void* pLocal4 = sub_00000001419EB2F0();
    sub_00000001419EB5E0(pLocal4, (void*)"SpawnMonster", (void*)sub_0000000140B91C50);
    void* pLocal5 = sub_00000001419EB2F0();
    sub_00000001419EB5E0(pLocal5, (void*)"SetMonsterMode", (void*)sub_0000000140B92200);
    void* pLocal6 = sub_00000001419EB2F0();
    sub_00000001419EB5E0(pLocal6, (void*)"SetMonsterSkillMode", (void*)sub_0000000140B92630);
    void* pLocal7 = sub_00000001419EB2F0();
    sub_00000001419EB5E0(pLocal7, (void*)"SpawnObject", (void*)sub_0000000140B92720);
    void* pLocal8 = sub_00000001419EB2F0();
    sub_00000001419EB5E0(pLocal8, (void*)"SetObjectMode", (void*)sub_0000000140B92940);
    void* pLocal9 = sub_00000001419EB2F0();
    sub_00000001419EB5E0(pLocal9, (void*)"ClearServerRoom", (void*)sub_0000000140B929E0);
}
