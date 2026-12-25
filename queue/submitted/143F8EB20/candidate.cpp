// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14038FF10;
struct Object_1407BC9C0;
struct Object_1408AF210;
struct Object_1408AF240;
struct Object_143F837A0_1;
struct Object_143F83860;
struct Object_143F83860_1;
struct UNIT;
struct Object_143F8EB20;
struct Object_143F8EB20_1;
struct Object_143F8EB20_2;
struct Object_143F8EB20_3;
struct Object_143F8EB20_2;
struct Object_143F8EB20_2;
struct Object_143F8EB20
{
    long long _unk0x00[2];
};
struct Object_143F8EB20_1
{
    void* _unk0x00[6];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[75];
};
struct Object_143F8EB20_2
{
    void* _unk0x00[2];
};
struct Object_143F8EB20_3
{
    void* _unk0x00[2];
};

extern char g_00000001489D373F[];   // 0x00000001489D373F
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140380FD0(char(&)[0x10], char const*, ...);   // 0x0000000140380FD0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_00000001407A4320(void*, void*);   // 0x00000001407A4320
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240
void sub_000000014158FB40(void*, void*, void*, void*);   // 0x000000014158FB40
void sub_000000014158FC30(void*, void*, unsigned char, unsigned char);   // 0x000000014158FC30
void* sub_0000000143F837A0(Object_143F837A0_1*, void*, void*);   // 0x0000000143F837A0
void* sub_0000000143F83860(Object_143F83860_1*, Object_143F83860*);   // 0x0000000143F83860
void* sub_0000000143F88240(void*, void*);   // 0x0000000143F88240

// 0x0000000143F8EB20
void sub_0000000143F8EB20(void* pArg1)
{
    void* pLocal1 = sub_00000001407A4320(pArg1, (void*)"ListContainer");
    if (pLocal1)
    {
        int nLocal2 = sub_00000001408AF240((Object_1408AF240*)pLocal1);
        if (nLocal2 >= 0 && nLocal2 < sub_00000001408AF210((Object_1408AF210*)pLocal1))
        {
            void* pLocal3 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal1, nLocal2);
            if (pLocal3)
            {
                unsigned char nLocal4 = 0;
                int nLocal5 = 5;
                for (; nLocal5 >= 0; --nLocal5)
                {
                    Object_143F8EB20 tLocal6;
                    sub_0000000140380FD0(*(char(*)[0x10])&tLocal6, "Skill%d", nLocal5);
                    void* pLocal7 = sub_0000000143F88240(pLocal3, &tLocal6);
                    if (pLocal7 && sub_000000014038FF10((Object_14038FF10*)pLocal7))
                    {
                        Object_143F8EB20_1 tLocal8;
                        sub_0000000143F837A0((Object_143F837A0_1*)pLocal7, &tLocal8, sub_000000014039CEC0(sub_0000000140367E00()));
                        sub_0000000143F83860((Object_143F83860_1*)pLocal7, (Object_143F83860*)(&tLocal8.n30));
                        if (!nLocal4)
                        {
                            Object_143F8EB20_3 tLocal9;
                            Object_143F8EB20_2 tLocal10;
                            tLocal10 = *(Object_143F8EB20_2*)sub_000000014069E3F0(pLocal7, &tLocal9);
                            void* pLocal11 = c_str(&tLocal8);
                            Object_143F8EB20_2 tLocal12;
                            tLocal12 = tLocal10;
                            sub_000000014158FB40(pLocal11, &tLocal12, &tLocal8.n30, g_00000001489D373F);
                            nLocal4 = 1;
                        }
                        else
                        {
                            sub_000000014158FC30(c_str(&tLocal8), &tLocal8.n30, 0, 0);
                        }
                        FreeBuffer(*(Buffer*)(&tLocal8));
                    }
                }
            }
        }
    }
}
