// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1419B23C0;
struct Object_1419B23C0_1;
struct Object_1419C4A60;
struct Object_1419C4B90;
struct Object_1434D5FF0;
struct Object_1434E0D30;
struct Object_1434E10D0;
struct Object_1434E1110;
struct Object_1434D6050;
struct Object_1434D6050_1;
struct Object_1434D6050_2;
struct Object_1434D6050_3;
struct Object_1434D6050
{
    void* _unk0x00[36];
};
struct Object_1434D6050_1
{
    void* p00;                          // 0x00
};
struct Object_1434D6050_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_1434D6050_3
{
    void* p00;                          // 0x00
};

bool sub_00000001419AD720(void*, void*, unsigned char);   // 0x00000001419AD720
int sub_00000001419B6570(int, int);   // 0x00000001419B6570
bool sub_00000001419BE890(void*);   // 0x00000001419BE890
void* sub_00000001419BEBB0(void*);   // 0x00000001419BEBB0
void* sub_00000001419BECE0(void*);   // 0x00000001419BECE0
void* sub_00000001419C1A80(void*);   // 0x00000001419C1A80
int sub_00000001419C4A60(Object_1419C4A60*);   // 0x00000001419C4A60
int sub_00000001419C4B90(Object_1419C4B90*);   // 0x00000001419C4B90
bool sub_00000001434D5FF0(Object_1434D5FF0*, void*, void*, unsigned char);   // 0x00000001434D5FF0
void* sub_00000001434E0D30(Object_1434E0D30*, int);   // 0x00000001434E0D30
void* sub_00000001434E10D0(Object_1434E10D0*, int);   // 0x00000001434E10D0
void* sub_00000001434E1110(Object_1434E1110*, unsigned long long, void*, void*);   // 0x00000001434E1110

struct Class_1434D6050_0
{
    Class_1434D6050_0(void*, void*, void*, Object_1419B23C0_1*, int, int, int);   // 0x00000001419B23C0
    ~Class_1434D6050_0();   // 0x00000001419B46D0
    void* _unk0x00[36];
};

// 0x00000001434D6050
unsigned char sub_00000001434D6050(unsigned long long nArg1, void* pArg2, Object_1434D6050_1* pArg3, void* pArg4, int nArg5, void* pArg6)
{
    if (sub_00000001419BE890(pArg4))
    {
        return 0;
    }
    unsigned char nLocal1 = 0;
    void* pLocal2 = (void*)nArg1;
    if (sub_00000001419B6570(nArg5, 0x4000) && (void*)nArg1 != pArg2)
    {
        ++nArg1;
    }
    int nLocal3 = sub_00000001419C4A60((Object_1419C4A60*)pArg4);
    int nLocal4 = sub_00000001419C4B90((Object_1419C4B90*)pArg4) + 1;
    void* pLocal5 = sub_00000001419BEBB0(pArg4);
    Class_1434D6050_0 tLocal6((void*)nArg1, pArg2, sub_00000001419BECE0(pArg4), (Object_1419B23C0_1*)pLocal5, nLocal4, nLocal3, nArg5);
    if (sub_00000001419AD720((Object_1434D6050*)&tLocal6, pArg3, 0))
    {
        nLocal1 = 1;
    }
    else
    {
        if ((void*)nArg1 != pArg2 && !sub_00000001419B6570(nArg5, 64))
        {
            sub_00000001434E10D0((Object_1434E10D0*)((Object_1434D6050*)&tLocal6), 256);
            sub_00000001434E0D30((Object_1434E0D30*)((Object_1434D6050*)&tLocal6), 0x2000);
            while ((++nArg1, nArg1 = (unsigned long long)sub_00000001434E1110((Object_1434E1110*)((Object_1434D6050*)&tLocal6), nArg1, pArg2, 0), (void*)nArg1 != pArg2))
            {
                if (sub_00000001434D5FF0((Object_1434D5FF0*)((Object_1434D6050*)&tLocal6), (void*)nArg1, pArg3, 0))
                {
                    nLocal1 = 1;
                    break;
                }
            }
            if (!nLocal1 && sub_00000001434D5FF0((Object_1434D5FF0*)((Object_1434D6050*)&tLocal6), pArg2, pArg3, 0))
            {
                nLocal1 = 1;
            }
        }
    }
    if (nLocal1 && pArg3)
    {
        pArg3->p00 = pArg6;
        ((Object_1434D6050_2*)sub_00000001419C1A80(pArg3))->p00 = pLocal2;
        ((Object_1434D6050_2*)sub_00000001419C1A80(pArg3))->n10 = ((Object_1434D6050_3*)sub_00000001419C1A80(pArg3))->p00 != ((Object_1434D6050_2*)sub_00000001419C1A80(pArg3))->p08 ? 1 : 0;
    }
    return nLocal1;
}
