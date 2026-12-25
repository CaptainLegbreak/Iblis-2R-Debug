// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140406AD0;
struct Object_140406AD0_1;
struct Object_140406AD0_1
{
    char _unk0x00[0x400];
};
struct Object_140406AD0
{
    char _unk0x00[0x10];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
void* sub_0000000140406C30(void*, int);   // 0x0000000140406C30
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void* sub_000000014040D760(void*, void*, void*);   // 0x000000014040D760
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
bool sub_000000014158F0B0();   // 0x000000014158F0B0

// 0x0000000140406AD0
void* sub_0000000140406AD0(void* pArg1)
{
    if (sub_000000014158F0B0())
    {
        Object_140406AD0 tLocal1;
        Object_140406AD0* pLocal2 = &tLocal1;
        Object_140406AD0_1 tLocal3;
        sub_000000014040D2A0(&tLocal3, sub_0000000140F44630(sub_0000000140384160(pLocal2, (void*)"TargetHealthBarTextSeparator")));
        sub_0000000140406C30(&tLocal3, 5);
        unsigned char nLocal4;
        sub_000000014040D760(pArg1, &tLocal3, sub_0000000140335370(&nLocal4));
        return pArg1;
    }
    else
    {
        unsigned char nLocal5;
        sub_000000014040D760(pArg1, (void*)" ", sub_0000000140335370(&nLocal5));
        return pArg1;
    }
}
