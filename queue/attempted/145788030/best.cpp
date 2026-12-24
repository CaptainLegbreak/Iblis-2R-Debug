struct D2UnknownStrc
{
    char unk0x000[0x690];
    bool b690;                              // 0x690
    bool b691;                              // 0x691
};

// 0x0000000145788030
bool sub_0000000145788030(D2UnknownStrc* pThis)
{
    return !pThis->b691 && !pThis->b690;
}
