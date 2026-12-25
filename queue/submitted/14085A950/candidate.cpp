// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
unsigned short sub_000000014084A580(unsigned char, int);   // 0x000000014084A580
int sub_00000001409D54B0(short**, void*, int);   // 0x00000001409D54B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001409D5A20(void*);   // 0x00000001409D5A20
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x000000014085A950
void* sub_000000014085A950(unsigned char nArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001409D5A20(pArg2);
    if (!pLocal1)
        return nullptr;
    int nLocal2 = sub_00000001409D54B0((short**)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x1275);
    void* pLocal3 = sub_000000014038E6C0(nArg1, nLocal2);
    if (!pLocal3)
        return nullptr;
    return sub_0000000140F44550(sub_000000014084A580(nArg1, nLocal2));
}
