// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_1403C39E0;
struct Object_1457A4CE0;
struct Object_1457A4CE0
{
    char _unk0x00[0xF];
    unsigned char n0F;                      // 0x0F
};
struct Object_1403C39E0
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033E540(void*, void*, void*);   // 0x000000014033E540
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_00000001403624E0(void*, void*);   // 0x00000001403624E0
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403C0520(void*);   // 0x00000001403C0520
void* sub_00000001403C39E0(Object_1403C39E0*, void*);   // 0x00000001403C39E0
void* sub_0000000140583010(void*, void*);   // 0x0000000140583010
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_00000001408F06E0(void*, void*);   // 0x00000001408F06E0
void* sub_0000000140DD81A0(void*);   // 0x0000000140DD81A0

// 0x00000001457A4CE0
void* sub_00000001457A4CE0(void* pArg1, void* pArg2, unsigned char nArg3, Object_14038C1A0* pArg4)
{
    Object_1403C39E0 tLocal1;
    D2Value1414FAA90Strc(&tLocal1, pArg2);
    Buffer tLocal2;
    bool bLocal3 = !sub_00000001403624E0(sub_000000014033DC20(sub_000000014039A230(pArg2, &tLocal2, nullptr, (void*)4)), (void*)"http");
    FreeBuffer(tLocal2);
    if (bLocal3)
    {
        Buffer tLocal4;
        unsigned char nLocal5;
        String_000000014005D040(&tLocal1, sub_00000001408F06E0(sub_00000001403353E0(&tLocal4, (void const*)(nArg3 ? (void*)"https://" : (void*)"http://"), (unsigned long long)sub_0000000140335370(&nLocal5)), pArg2));
        FreeBuffer(tLocal4);
    }
    Buffer tLocal6;
    bool bLocal7 = sub_00000001403624E0(sub_000000014033DC20(sub_000000014039A230(&tLocal1, &tLocal6, (char*)sub_0000000140363840(&tLocal1) - 5, (void*)-1)), (void*)"/data");
    FreeBuffer(tLocal6);
    if (bLocal7)
    {
        Buffer tLocal8;
        String_000000014005D040(&tLocal1, sub_000000014039A230(&tLocal1, &tLocal8, nullptr, (char*)sub_0000000140363840(&tLocal1) - 5));
        FreeBuffer(tLocal8);
    }
    else
    {
        Buffer tLocal9;
        bool bLocal10 = sub_00000001403624E0(sub_000000014033DC20(sub_000000014039A230(&tLocal1, &tLocal9, (char*)sub_0000000140363840(&tLocal1) - 7, (void*)-1)), (void*)"/health");
        FreeBuffer(tLocal9);
        if (bLocal10)
        {
            Buffer tLocal11;
            String_000000014005D040(&tLocal1, sub_000000014039A230(&tLocal1, &tLocal11, nullptr, (char*)sub_0000000140363840(&tLocal1) - 7));
            FreeBuffer(tLocal11);
        }
        else
        {
            Buffer tLocal12;
            bool bLocal13 = sub_00000001403624E0(sub_000000014033DC20(sub_000000014039A230(&tLocal1, &tLocal12, (char*)sub_0000000140363840(&tLocal1) - 10, (void*)-1)), (void*)"/flowrules");
            FreeBuffer(tLocal12);
            if (bLocal13)
            {
                Buffer tLocal14;
                String_000000014005D040(&tLocal1, sub_000000014039A230(&tLocal1, &tLocal14, nullptr, (char*)sub_0000000140363840(&tLocal1) - 10));
                FreeBuffer(tLocal14);
            }
        }
    }
    Object_1457A4CE0* pLocal15 = (Object_1457A4CE0*)sub_000000014033E540(&tLocal1, (void*)"telemetry-in-qa", nullptr);
    if (pLocal15 != (Object_1457A4CE0*)-1)
    {
        Buffer tLocal16;
        Buffer tLocal17;
        String_000000014005D040(&tLocal1, sub_0000000140583010(sub_0000000140583050(sub_000000014039A230(&tLocal1, &tLocal17, nullptr, pLocal15), (void*)"telemetry-in-dev"), sub_000000014039A230(&tLocal1, &tLocal16, &pLocal15->n0F, (void*)-1)));
        FreeBuffer(tLocal17);
        FreeBuffer(tLocal16);
    }
    unsigned char nLocal18 = 0;
    if ((unsigned long long)sub_0000000140363840(&tLocal1) < (unsigned long long)sub_000000014033EFC0(pArg4))
        nLocal18 = 1;
    else
    {
        Buffer tLocal19;
        bool bLocal20 = !sub_00000001403624E0(sub_000000014033DC20(sub_000000014039A230(&tLocal1, &tLocal19, (void*)((long long)sub_0000000140363840(&tLocal1) - (long long)sub_000000014033EFC0(pArg4)), (void*)-1)), sub_000000014033DC20(pArg4));
        FreeBuffer(tLocal19);
        if (bLocal20)
            nLocal18 = 1;
    }
    if (nLocal18)
    {
        void* pLocal21;
        if (*(char*)sub_00000001403C0520(sub_00000001403C39E0(&tLocal1, &pLocal21)) == 47 && *(char*)sub_0000000140DD81A0(pArg4) == 47)
        {
            Buffer tLocal22;
            sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_000000014039A230(pArg4, &tLocal22, (void*)1, (void*)-1));
            FreeBuffer(tLocal22);
        }
        else
            sub_000000014038C1A0(&tLocal1, pArg4);
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
