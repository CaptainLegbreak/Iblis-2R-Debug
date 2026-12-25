// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140CCEE20;
struct Object_140CCEE20_1;
struct Object_140CCEE20
{
    int n00;                            // 0x00
};
struct Object_140CCEE20_1
{
    int n00;                            // 0x00
};

int sub_0000000140CCE110(unsigned int);   // 0x0000000140CCE110
int sub_0000000140CCE200(D2GameStrc*, void*, int, int, int);   // 0x0000000140CCE200

// 0x0000000140CCEE20
int sub_0000000140CCEE20(void* pArg1, void* pArg2, int nArg3, int nArg4, Object_140CCEE20* pArg5, Object_140CCEE20_1* pArg6)
{
    int nLocal1 = sub_0000000140CCE110(nArg3);
    if (nLocal1)
    {
        return nLocal1;
    }
    nLocal1 = sub_0000000140CCE200((D2GameStrc*)pArg1, pArg2, nArg3, nArg4, 50);
    if (nLocal1)
    {
        return nLocal1;
    }
    pArg5->n00 = nArg3;
    pArg6->n00 = nArg4;
    return 0;
}
