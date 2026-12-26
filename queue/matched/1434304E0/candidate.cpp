// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143401B50;
struct Object_143401B80;
struct Object_143402290;
struct Object_14342C330;
struct Object_14342C330_2;
struct Object_14342C750;
struct Object_14342C750_1;
struct Object_143434350;
struct Object_1434343D0;
struct Object_143434630;
struct Object_1434304E0;
struct Object_1434304E0
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

void* sub_0000000143401B50(Object_143401B50*, unsigned short);   // 0x0000000143401B50
unsigned short sub_0000000143401B80(Object_143401B80*, unsigned int);   // 0x0000000143401B80
bool sub_0000000143402290(Object_143402290*, unsigned short);   // 0x0000000143402290
char sub_000000014342C330(Object_14342C330*, Object_14342C330_2*, int, unsigned char, unsigned char, void*);   // 0x000000014342C330
unsigned char sub_000000014342C750(Object_14342C750_1*, Object_14342C750*, Object_14342C750*, void*);   // 0x000000014342C750
namespace ReorderingBuffer { 
void append(void*, int, unsigned char, void*);   // 0x0000000143433B00
// iblis: differs this caller does not show the types behind the pointers
}
int sub_0000000143433D50(int, short*);   // 0x0000000143433D50
unsigned char sub_0000000143433E40(unsigned short);   // 0x0000000143433E40
bool sub_0000000143434350(Object_143434350*, unsigned short);   // 0x0000000143434350
bool sub_00000001434343D0(Object_1434343D0*, unsigned short);   // 0x00000001434343D0
int sub_0000000143434630(Object_143434630*, int, unsigned short);   // 0x0000000143434630

// 0x00000001434304E0
void sub_00000001434304E0(void* pArg1, int nArg2, unsigned short nArg3, void* pArg4, void* pArg5)
{
    for (;;)
    {
        if ((char)sub_0000000143402290((Object_143402290*)pArg1, nArg3))
        {
            ReorderingBuffer::append(pArg4, nArg2, sub_0000000143433E40(nArg3), pArg5);
            return;
        }
        else
        {
            if ((char)sub_00000001434343D0((Object_1434343D0*)pArg1, nArg3))
            {
                short aLocal1[4];
                sub_000000014342C750((Object_14342C750_1*)pArg4, (Object_14342C750*)aLocal1, (Object_14342C750*)(&aLocal1[sub_0000000143433D50(nArg2, (short*)aLocal1)]), pArg5);
                return;
            }
            else
            {
                if ((char)sub_0000000143434350((Object_143434350*)pArg1, nArg3))
                {
                    nArg2 = sub_0000000143434630((Object_143434630*)pArg1, nArg2, nArg3);
                    nArg3 = sub_0000000143401B80((Object_143401B80*)pArg1, nArg2);
                }
                else
                {
                    Object_1434304E0* pLocal2 = (Object_1434304E0*)sub_0000000143401B50((Object_143401B50*)pArg1, nArg3);
                    unsigned short nLocal3 = pLocal2->n00;
                    int nLocal4 = nLocal3 & 31;
                    sub_000000014342C330((Object_14342C330*)pArg4, (Object_14342C330_2*)(&pLocal2->n02), nLocal4, nLocal3 & 128 ? (unsigned char)(*(unsigned short*)((char*)pLocal2 + -2) >> 8) : (unsigned char)0, (unsigned char)(nLocal3 >> 8), pArg5);
                    return;
                }
            }
        }
    }
}
