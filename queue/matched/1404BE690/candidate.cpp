// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1404BE690;
struct Object_1404BE690
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};

struct Class_1404C8A50
{
    void* operator[](void*);   // 0x00000001404C8A50
    void* _unk0x00[1];
};
extern char g_0000000149D5F768[];   // 0x0000000149D5F768
// iblis: differs only its bytes are used here
extern unsigned char g_0000000149D5F800;   // 0x0000000149D5F800
extern unsigned short g_0000000149D5F808;   // 0x0000000149D5F808
extern unsigned short g_0000000149D5F80A;   // 0x0000000149D5F80A
extern unsigned short g_0000000149D5F80C;   // 0x0000000149D5F80C
extern int g_0000000149D5F8BC;   // 0x0000000149D5F8BC
extern unsigned short g_0000000149D5F8C4;   // 0x0000000149D5F8C4
void sub_0000000140482CB0(int, int, unsigned short);   // 0x0000000140482CB0
void* sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs the caller takes 8 bytes
void sub_00000001404BD0C0();   // 0x00000001404BD0C0
int sub_00000001404BD680(UNIT*);   // 0x00000001404BD680
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
unsigned short sub_00000001404BDAF0(unsigned short);   // 0x00000001404BDAF0
void sub_00000001404BDCF0(unsigned short);   // 0x00000001404BDCF0
unsigned char sub_00000001404BDE70(short);   // 0x00000001404BDE70
void sub_00000001404BDF30(UNIT*, int);   // 0x00000001404BDF30
void sub_00000001404BE410();   // 0x00000001404BE410
int sub_00000001404CE180(void*);   // 0x00000001404CE180
void sub_00000001405FA470(void*, int);   // 0x00000001405FA470
void sub_00000001405FA4D0(UNIT*, unsigned short, void*);   // 0x00000001405FA4D0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530

// 0x00000001404BE690
bool sub_00000001404BE690(int nArg1, int nArg2, int nArg3)
{
    g_0000000149D5F80A = sub_00000001404BDAF0(g_0000000149D5F808);
    if (g_0000000149D5F808 == 593)
    {
        sub_0000000140601530(241, 0, 0, 0, 0);
    }
    if (g_0000000149D5F808 == 538)
    {
        sub_0000000140601530(237, 0, 0, 0, 0);
    }
    if (g_0000000149D5F800 == 1)
    {
        if (g_0000000149D5F80A != 0xFFFF && sub_00000001404B9350())
        {
            g_0000000149D5F80C = g_0000000149D5F80A;
            unsigned short nLocal1 = g_0000000149D5F80C;
            void* pLocal2 = sub_00000001404B9350();
            sub_00000001405FA4D0((UNIT*)pLocal2, nLocal1, (void*)sub_00000001404BE690);
            sub_00000001404BDCF0(g_0000000149D5F80C);
            sub_00000001405FA470((void*)sub_00000001404BE690, 0);
            g_0000000149D5F808 = g_0000000149D5F80C;
            sub_0000000140482CB0(g_0000000149D5F8BC, 1, g_0000000149D5F808);
            g_0000000149D5F80A = sub_00000001404BDAF0(g_0000000149D5F80C);
            return true;
        }
        else
        {
            g_0000000149D5F800 = 0;
            sub_00000001405FA470(0, 0);
            int nLocal3 = sub_00000001404BD680((UNIT*)sub_00000001404B9350());
            if ((!nArg2 || !nArg3) && !sub_00000001404BDE70((short)g_0000000149D5F8C4) && nLocal3 >= 0 && sub_00000001404B9350() && nLocal3 < sub_00000001404CE180(g_0000000149D5F768) && ((Object_1404BE690*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal3))->n40)
            {
                sub_00000001404BD9A0(1);
                if (sub_00000001404B9350())
                {
                    sub_00000001404BDF30((UNIT*)sub_00000001404B9350(), 1);
                }
                else
                {
                    sub_00000001404BD0C0();
                    return false;
                }
                return true;
            }
            else
            {
                sub_00000001404BD0C0();
                return false;
            }
        }
    }
    g_0000000149D5F800 = 0;
    sub_00000001405FA470(0, nArg1);
    g_0000000149D5F808 = 0xFFFF;
    sub_00000001404BE410();
    return false;
}
