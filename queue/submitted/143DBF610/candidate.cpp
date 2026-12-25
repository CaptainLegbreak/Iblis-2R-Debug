// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DBF610;
struct Object_143DBF610_1;
struct Object_143DBF610_1
{
    char _unk0x00[0x60];
};
struct Object_143DBF610
{
    char _unk0x00[0x58];
};

bool sub_0000000143DBF070(unsigned char, void*, void*);   // 0x0000000143DBF070
void* sub_0000000143DC0A00(void*);   // 0x0000000143DC0A00
void* sub_0000000143DC20D0(void*, void*);   // 0x0000000143DC20D0
void sub_0000000144C88C10(void*);   // 0x0000000144C88C10
void* sub_0000000144C88C70(void*, void*);   // 0x0000000144C88C70

// 0x0000000143DBF610
void sub_0000000143DBF610(Object_143DBF610* pArg1, Object_143DBF610* pArg2, unsigned char nArg3)
{
    Object_143DBF610* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_143DBF610* pLocal2 = pLocal1;
        Object_143DBF610_1 tLocal3;
        sub_0000000144C88C70(&tLocal3, sub_0000000143DC0A00(pLocal1));
        while (pLocal2 != pArg1 && sub_0000000143DBF070(nArg3, &tLocal3, (char*)pLocal2 - 88))
        {
            sub_0000000143DC20D0(pLocal2, sub_0000000143DC0A00((char*)pLocal2 - 88));
            --pLocal2;
        }
        sub_0000000143DC20D0(pLocal2, sub_0000000143DC0A00(&tLocal3));
        sub_0000000144C88C10(&tLocal3);
    }
}
