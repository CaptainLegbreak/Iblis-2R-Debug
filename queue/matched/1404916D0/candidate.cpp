// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataArrayStrc;

extern D2DataArrayStrc* gpWeatherSplashes;   // 0x0000000149D5B928
extern D2DataArrayStrc* gpWeatherBubbles;   // 0x0000000149D5B930
int sub_00000001404933B0(int);   // 0x00000001404933B0
void sub_0000000140498010(void*, void*);   // 0x0000000140498010
void* sub_0000000140498370(void*);   // 0x0000000140498370
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_00000001419FB7F0(void*);   // 0x00000001419FB7F0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404916D0
int sub_00000001404916D0(int nArg1)
{
    if (nArg1 != 0)
    {
        void* pLocal1 = sub_0000000140498370(sub_0000000140A2E750());
        unsigned char nLocal2 = 1;
        sub_0000000140498010(pLocal1, &nLocal2);
    }
    sub_00000001419FB7F0(gpWeatherSplashes);
    sub_00000001419FB7F0(gpWeatherBubbles);
    if (nArg1 != 0)
        return sub_00000001404933B0(nArg1);
}
