struct Handle_143719790
{
    char a[8];
};
struct Object_143719790
{
    char _unk0x00[0x10];
    Handle_143719790 h10;
    Handle_143719790 h18;
    int n20;
    int a24[27];
    Handle_143719790 a90[27][32];
};

// 0x0000000143719790
void sub_0000000143719790(Object_143719790* pArg1)
{
    *(Handle_143719790*)&pArg1->h10 = *(Handle_143719790*)&pArg1;
    *(Handle_143719790*)&pArg1->h18 = *(Handle_143719790*)&pArg1;
    pArg1->n20 = 0;
    for (int i = 0; i < 27; ++i)
    {
        pArg1->a24[i] = 0;
        for (int j = 0; j < 32; ++j)
            *(Handle_143719790*)&pArg1->a90[i][j] = *(Handle_143719790*)&pArg1;
    }
}
