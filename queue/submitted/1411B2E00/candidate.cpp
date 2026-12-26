// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1410907C0;
struct Object_141270E50_2;
struct Object_1413EBED0;
struct Object_14376F3C0;
struct Object_14376F5F0;
struct Object_1411B2E00;
struct Object_1411B2E00_1;
struct Object_1411B2E00_2;
struct Object_1411B2E00_3;
struct Object_1411B2E00_4;
struct Object_1411B2E00_5;
struct Object_1411B2E00_6;
struct Object_1411B2E00_7;
struct Object_1411B2E00_8;
struct Object_1411B2E00_9;
struct Object_1411B2E00_10;
struct Object_1411B2E00_11;
struct Object_1411B2E00_12;
struct Object_1411B2E00_13;
struct Object_1411B2E00_14;
struct Object_1411B2E00_15;
struct Object_1411B2E00_16;
struct Object_1411B2E00_17;
struct Object_1411B2E00_18;
struct Vec2f { float x, y; };
struct Vec3f { float x, y, z; };
struct Vec4f { float x, y, z, w; };
struct Object_1411B2E00
{
    void* p00;                          // 0x00
};
struct Object_1411B2E00_1
{
    void* _unk0x00[2];
};
struct Object_1411B2E00_2
{
    void* _unk0x00[5];
};
struct Object_1411B2E00_3
{
    long long _unk0x00[5];
};
struct Object_1411B2E00_4
{
    void* _unk0x00[5];
};
struct Object_1411B2E00_5
{
    long long _unk0x00[5];
    char _unkEnd[1];
};
struct Object_1411B2E00_6
{
    void* _unk0x00[5];
};
struct Object_1411B2E00_7
{
    long long _unk0x00[5];
};
struct Object_1411B2E00_8
{
    void* _unk0x00[5];
};
struct Object_1411B2E00_9
{
    void* _unk0x00[5];
};
struct Object_1411B2E00_10
{
    void* _unk0x00[5];
};
struct Object_1411B2E00_11
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1];
};
struct Object_1411B2E00_12
{
    void* _unk0x00[5];
};
struct Object_1411B2E00_13
{
    void* _unk0x00[5];
};
struct Object_1411B2E00_14
{
    void* _unk0x00[5];
};
struct Object_1411B2E00_15
{
    void* _unk0x00[5];
};
struct Object_1411B2E00_16
{
    void* _unk0x00[5];
};
struct Object_1411B2E00_17
{
    void* _unk0x00[5];
};
struct Object_1411B2E00_18
{
    void* _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sscanf(void*, void*, ...);   // 0x0000000140451140
void* sub_00000001410907C0(Object_1410907C0*, void*);   // 0x00000001410907C0
void* sub_0000000141092920(void*, void*);   // 0x0000000141092920
int sub_0000000141094AE0(void*);   // 0x0000000141094AE0
void* sub_0000000141186AC0(void*, void*);   // 0x0000000141186AC0
int sub_00000001412663F0(int);   // 0x00000001412663F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000141270980(void*);   // 0x0000000141270980
bool sub_0000000141270E50(Object_141270E50_2**, void*, void*);   // 0x0000000141270E50
bool sub_0000000141270F70(void*, void*, void*);   // 0x0000000141270F70
bool sub_0000000141271090(void*, void*, void*);   // 0x0000000141271090
bool sub_00000001412711B0(void*, void*, void*);   // 0x00000001412711B0
bool sub_00000001412712D0(void*, void*, void*);   // 0x00000001412712D0
bool sub_00000001412713F0(void*, void*, void*);   // 0x00000001412713F0
bool sub_0000000141271510(void*, void*, void*);   // 0x0000000141271510
bool sub_0000000141271630(void*, void*, void*);   // 0x0000000141271630
bool sub_0000000141271750(void*, void*, void*);   // 0x0000000141271750
bool sub_0000000141271870(void*, void*, void*);   // 0x0000000141271870
bool sub_00000001413842D0(void*);   // 0x00000001413842D0
void* sub_00000001413DF620(void**, void*, int);   // 0x00000001413DF620
int sub_00000001413EBED0(Object_1413EBED0**);   // 0x00000001413EBED0
int sub_000000014376F3C0(void*, Object_14376F3C0*, int);   // 0x000000014376F3C0
int sub_000000014376F4A0(void*, void*, int);   // 0x000000014376F4A0
float sub_000000014376F5F0(void*, Object_14376F5F0*);   // 0x000000014376F5F0
int sub_00000001437763E0(unsigned char*, unsigned char*);   // 0x00000001437763E0
int sub_0000000143776CB0(char*, char*);   // 0x0000000143776CB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450


// 0x00000001411B2E00
unsigned char sub_00000001411B2E00(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    float fLocal30;
    int nLocal55;
    int nLocal58;
    int nLocal61;
    int nLocal64;
    Vec2f v2;
    void* pLocal3;
    void* pLocal2;
    void* pLocal4;
    void* pLocal6;
    void* pLocal10;
    void* pLocal12;
    void* pLocal14;
    void* pLocal17;
    void* pLocal19;
    void* pLocal21;
    void* pLocal24;
    void* pLocal26;
    void* pLocal28;
    void* pLocal31;
    void* pLocal33;
    void* pLocal37;
    void* pLocal41;
    void* pLocal47;
    void* pLocal53;
    void* pLocal56;
    void* pLocal59;
    void* pLocal62;
    void* pLocal65;
    void* pLocal5;
    Object_1411B2E00_1 tLocal7;
    Object_1411B2E00_10 tLocal38;
    Object_1411B2E00_2 tLocal11;
    Object_1411B2E00_4 tLocal18;
    Object_1411B2E00_6 tLocal25;
    Object_1411B2E00_8 tLocal32;
    Object_1411B2E00_9 tLocal34;
    Object_1411B2E00_18 tLocal66;
    Object_1411B2E00_12 tLocal42;
    Object_1411B2E00_13 tLocal48;
    Object_1411B2E00_14 tLocal54;
    Object_1411B2E00_15 tLocal57;
    Object_1411B2E00_16 tLocal60;
    Object_1411B2E00_17 tLocal63;
    Vec3f v3;
    Vec4f v4;
    Vec4f q4;
    Object_1411B2E00_3 tLocal15;
    unsigned char nLocal1 = 0;
    sub_0000000141270980(&pLocal2);
    pLocal3 = &pLocal2;
    pLocal4 = &pLocal5;
    sub_00000001413DF620((void**)pLocal3, &pLocal6, sub_0000000141094AE0(sub_00000001410907C0((Object_1410907C0*)(&tLocal7), ((Object_1411B2E00*)sub_0000000141092920(pLocal4, pArg2))->p00)));
    void* pLocal8 = &pLocal6;
    if (sub_00000001413842D0(pLocal8))
    {
        if (!sub_00000001437763E0((unsigned char*)pArg3, (unsigned char*)"bool"))
        {
            bool nLocal9 = !sub_00000001437763E0((unsigned char*)pArg4, (unsigned char*)"1") || !sub_0000000143776CB0((char*)pArg4, (char*)"true");
            pLocal10 = &tLocal11;
            nLocal1 = (unsigned char)sub_0000000141271750(pLocal8, sub_0000000141186AC0(pLocal10, pArg1), &nLocal9);
        }
        else
        {
            if (!sub_00000001437763E0((unsigned char*)pArg3, (unsigned char*)"int"))
            {
                unsigned char nLocal13;
                pLocal12 = Allocator_143E5C680(&nLocal13);
                pLocal14 = pArg4;
                String_143E5C680(&tLocal15, pLocal14, (unsigned long long)pLocal12);
                int nLocal16 = sub_000000014376F3C0(&tLocal15, 0, 10);
                FreeBuffer(*(Buffer*)(&tLocal15));
                pLocal17 = &tLocal18;
                nLocal1 = (unsigned char)sub_0000000141270E50((Object_141270E50_2**)pLocal8, sub_0000000141186AC0(pLocal17, pArg1), &nLocal16);
            }
            else
            {
                if (!sub_00000001437763E0((unsigned char*)pArg3, (unsigned char*)"uint"))
                {
                    unsigned char nLocal20;
                    pLocal19 = Allocator_143E5C680(&nLocal20);
                    pLocal21 = pArg4;
                    Object_1411B2E00_3 tLocal22;
                    String_143E5C680(&tLocal22, pLocal21, (unsigned long long)pLocal19);
                    int nLocal23 = sub_00000001412663F0(sub_000000014376F4A0(&tLocal22, 0, 10));
                    FreeBuffer(*(Buffer*)(&tLocal22));
                    pLocal24 = &tLocal25;
                    nLocal1 = (unsigned char)sub_0000000141270F70(pLocal8, sub_0000000141186AC0(pLocal24, pArg1), &nLocal23);
                }
                else
                {
                    if (!sub_00000001437763E0((unsigned char*)pArg3, (unsigned char*)"float"))
                    {
                        unsigned char nLocal27;
                        pLocal26 = Allocator_143E5C680(&nLocal27);
                        pLocal28 = pArg4;
                        Object_1411B2E00_7 tLocal29;
                        String_143E5C680(&tLocal29, pLocal28, (unsigned long long)pLocal26);
                        fLocal30 = sub_000000014376F5F0(&tLocal29, 0);
                        FreeBuffer(*(Buffer*)(&tLocal29));
                        pLocal31 = &tLocal32;
                        nLocal1 = (unsigned char)sub_0000000141271090(pLocal8, sub_0000000141186AC0(pLocal31, pArg1), &fLocal30);
                    }
                    else
                    {
                        if (!sub_00000001437763E0((unsigned char*)pArg3, (unsigned char*)"string"))
                        {
                            pLocal33 = &tLocal34;
                            nLocal1 = (unsigned char)sub_00000001412711B0(pLocal8, sub_0000000141186AC0(pLocal33, pArg1), &pArg4);
                        }
                        else
                        {
                            if (!sub_00000001437763E0((unsigned char*)pArg3, (unsigned char*)"bcVec2"))
                            {
                                sscanf(pArg4, (void*)"%f, %f", &v2.x, &v2.y);
                                pLocal37 = &tLocal38;
                                nLocal1 = (unsigned char)sub_00000001412713F0(pLocal8, sub_0000000141186AC0(pLocal37, pArg1), &v2);
                            }
                            else
                            {
                                if (!sub_00000001437763E0((unsigned char*)pArg3, (unsigned char*)"bcVec3"))
                                {
                                    sscanf(pArg4, (void*)"%f, %f, %f", &v3.x, &v3.y, &v3.z);
                                    pLocal41 = &tLocal42;
                                    nLocal1 = (unsigned char)sub_0000000141271510(pLocal8, sub_0000000141186AC0(pLocal41, pArg1), &v3);
                                }
                                else
                                {
                                    if (!sub_00000001437763E0((unsigned char*)pArg3, (unsigned char*)"bcVec4"))
                                    {
                                        sscanf(pArg4, (void*)"%f, %f, %f, %f", &v4.x, &v4.y, &v4.z, &v4.w);
                                        pLocal47 = &tLocal48;
                                        nLocal1 = (unsigned char)sub_0000000141271630(pLocal8, sub_0000000141186AC0(pLocal47, pArg1), &v4);
                                    }
                                    else
                                    {
                                        if (!sub_00000001437763E0((unsigned char*)pArg3, (unsigned char*)"bcQuat"))
                                        {
                                            sscanf(pArg4, (void*)"%f, %f, %f, %f", &q4.x, &q4.y, &q4.z, &q4.w);
                                            pLocal53 = &tLocal54;
                                            nLocal1 = (unsigned char)sub_00000001412712D0(pLocal8, sub_0000000141186AC0(pLocal53, pArg1), &q4);
                                        }
                                        else
                                        {
                                            if (!sub_00000001437763E0((unsigned char*)pArg3, (unsigned char*)"ModelTerrainHeightBlendMode"))
                                            {
                                                if (!sub_00000001437763E0((unsigned char*)pArg4, (unsigned char*)"None"))
                                                {
                                                    nLocal55 = 0;
                                                    pLocal56 = &tLocal57;
                                                    nLocal1 = (unsigned char)sub_0000000141271870(pLocal8, sub_0000000141186AC0(pLocal56, pArg1), &nLocal55);
                                                }
                                                else
                                                {
                                                    if (!sub_00000001437763E0((unsigned char*)pArg4, (unsigned char*)"Low"))
                                                    {
                                                        nLocal58 = 1;
                                                        pLocal59 = &tLocal60;
                                                        nLocal1 = (unsigned char)sub_0000000141271870(pLocal8, sub_0000000141186AC0(pLocal59, pArg1), &nLocal58);
                                                    }
                                                    else
                                                    {
                                                        if (!sub_00000001437763E0((unsigned char*)pArg4, (unsigned char*)"Medium"))
                                                        {
                                                            nLocal61 = 2;
                                                            pLocal62 = &tLocal63;
                                                            nLocal1 = (unsigned char)sub_0000000141271870(pLocal8, sub_0000000141186AC0(pLocal62, pArg1), &nLocal61);
                                                        }
                                                        else
                                                        {
                                                            if (!sub_00000001437763E0((unsigned char*)pArg4, (unsigned char*)"High"))
                                                            {
                                                                nLocal64 = 3;
                                                                pLocal65 = &tLocal66;
                                                                nLocal1 = (unsigned char)sub_0000000141271870(pLocal8, sub_0000000141186AC0(pLocal65, pArg1), &nLocal64);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!nLocal1)
        {
            LogWrite("EntityContainer", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\include\\D2Entity\\entity_container.h", 307, "Failed to set field %s on type %d", pArg2, sub_00000001413EBED0((Object_1413EBED0**)pLocal3));
        }
    }
    return (unsigned char)nLocal1;
}
