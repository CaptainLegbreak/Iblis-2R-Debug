// iblis: std:c++17
// The debug console's up and down keys: steps through the lines entered before.
struct Text_140384160
{
    Text_140384160(void*);   // 0x0000000140384160
    Text_140384160(const Text_140384160&);
    void* _unk0x00[2];
};
struct Line_1403C02D0
{
    Text_140384160 Make();   // 0x00000001403C03E0
    // iblis: differs it hands back an object
};
struct Lines_1403BA4A0
{
    Line_1403C02D0& operator[](unsigned long long);   // 0x00000001403C02D0
    void* _unk0x00[3];
};
struct Input_1403BA4A0
{
    void sub_000000014068DC30(Text_140384160);   // 0x000000014068DC30
    // iblis: differs an object is passed by value
    void* _unk0x00[3];
};
struct sub_00000001403BB7C0_State
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    Lines_1403BA4A0 tLines;             // 0x28
    char _unk0x40[0xB0];
    Input_1403BA4A0 tInput;             // 0xF0
};

extern unsigned char g_0000000145BD8607[];   // 0x0000000145BD8607
void* sub_0000000140352A80(const int&, const int&, const int&);   // 0x0000000140352A80
// iblis: differs the records it takes are written out in this unit
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0

// 0x00000001403BA4A0
void sub_00000001403BA4A0(int nStep)
{
    sub_00000001403BB7C0_State* pState = sub_00000001403C13A0();
    int nCount = (int)(long long)sub_00000001403B8000(&pState->tLines);
    if (!nStep || !nCount)
    {
        return;
    }
    if (pState->n20 == -1)
    {
        pState->n20 = nCount;
    }
    int nLine = pState->n20 - nStep;
    nLine = *(int*)sub_0000000140352A80(nLine, 0, nCount);
    pState->n20 = nLine;
    if (nLine == nCount)
    {
        pState->tInput.sub_000000014068DC30(Text_140384160((void*)g_0000000145BD8607));
    }
    else
    {
        pState->tInput.sub_000000014068DC30(pState->tLines[nLine].Make());
    }
}
