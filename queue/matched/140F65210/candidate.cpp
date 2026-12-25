// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Element;
struct Object_140F69220;
struct Object_140F69220_1;
struct Object_140F65210;
struct Object_140F65210_1;
struct Object_140F65210_2;
struct Object_140F65210
{
    char _unk0x00[0x540];
    unsigned char n540;                 // 0x540
};
struct Object_140F65210_1
{
    char _unk0x00[0x540];
    unsigned char n540;                 // 0x540
};
struct Object_140F65210_2
{
    char _unk0x00[0x540];
    unsigned char n540;                 // 0x540
};

struct Class_140F67FF0
{
    void* operator=(void*);   // 0x0000000140F67FF0
    void* _unk0x00[1];
};
D2Element* sub_0000000140F649F0(D2Element*, D2Element*, D2Element*);   // 0x0000000140F649F0
bool sub_0000000140F69220(void*, Object_140F69220*, Object_140F69220_1*);   // 0x0000000140F69220

// 0x0000000140F65210
void* sub_0000000140F65210(Object_140F65210_2* pArg1, void* pArg2, Object_140F65210* pArg3, void* pArg4, Object_140F65210_1* pArg5, void* pArg6)
{
    if (pArg1 != pArg2 && pArg3 != pArg4)
    {
        for (;;)
        {
            if (sub_0000000140F69220(&pArg6, (Object_140F69220*)pArg3, (Object_140F69220_1*)pArg1))
            {
                void* pLocal1 = pArg3;
                pArg3 = (Object_140F65210*)(&pArg3->n540);
                void* pLocal2 = pArg5;
                pArg5 = (Object_140F65210_1*)(&pArg5->n540);
                ((Class_140F67FF0*)pLocal2)->operator=(pLocal1);
                if (pArg3 == pArg4)
                {
                    break;
                }
            }
            else
            {
                void* pLocal3 = pArg1;
                pArg1 = (Object_140F65210_2*)(&pArg1->n540);
                void* pLocal4 = pArg5;
                pArg5 = (Object_140F65210_1*)(&pArg5->n540);
                ((Class_140F67FF0*)pLocal4)->operator=(pLocal3);
                if (pArg1 == pArg2)
                {
                    break;
                }
            }
        }
    }
    pArg5 = (Object_140F65210_1*)sub_0000000140F649F0((D2Element*)pArg1, (D2Element*)pArg2, (D2Element*)pArg5);
    pArg5 = (Object_140F65210_1*)sub_0000000140F649F0((D2Element*)pArg3, (D2Element*)pArg4, (D2Element*)pArg5);
    return pArg5;
}
