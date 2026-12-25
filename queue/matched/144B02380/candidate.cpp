// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B02380;
struct Object_144B02380
{
    char _unk0x00[0x60];
};

extern char g_0000000149CD8590[];   // 0x0000000149CD8590
bool sub_0000000144B02910(void*);   // 0x0000000144B02910
void sub_0000000144B02980(void*);   // 0x0000000144B02980
void sub_0000000144B02D40(void*);   // 0x0000000144B02D40
void sub_0000000144B02F30(void*);   // 0x0000000144B02F30
void sub_0000000144B030B0(void*);   // 0x0000000144B030B0
void sub_0000000144B032B0(void*);   // 0x0000000144B032B0
void sub_0000000144B03B80(void*);   // 0x0000000144B03B80
void sub_0000000144B04580(void*, void*, void*);   // 0x0000000144B04580
void* sub_0000000144B2DCA0(void*);   // 0x0000000144B2DCA0

// 0x0000000144B02380
void* sub_0000000144B02380(void* pArg1)
{
    Object_144B02380 tLocal1;
    if (sub_0000000144B02910(&tLocal1))
    {
        sub_0000000144B02980(&tLocal1);
        sub_0000000144B02D40(&tLocal1);
        sub_0000000144B02F30(&tLocal1);
        sub_0000000144B030B0(&tLocal1);
        sub_0000000144B032B0(&tLocal1);
        sub_0000000144B03B80(&tLocal1);
        sub_0000000144B04580(pArg1, &tLocal1, g_0000000149CD8590);
        return pArg1;
    }
    else
    {
        sub_0000000144B2DCA0(pArg1);
        return pArg1;
    }
}
