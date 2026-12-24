struct D2UnknownStrc
{
    char unk0x000[0x170];
    int n170;                               // 0x170
};

void sub_0000000140913F90(void* pTarget, int nValue, float fScale);   // 0x0000000140913F90

// 0x0000000140C6E520
void sub_0000000140C6E520(D2UnknownStrc* pThis, void* pTarget)
{
    sub_0000000140913F90(pTarget, pThis->n170, 1.0f);
}
