// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1448071D0;
struct Object_144809C60;
struct Object_144806CF0;
struct Object_144806CF0_1;
struct Object_144809C60
{
    Object_144809C60(void*&&, void*&&, void*, void*, void*, void*);   // 0x0000000144809C60
    Object_144809C60(const Object_144809C60&);
    void* _unk0x00[8];
};
struct Object_144806CF0
{
    long long _unk0x00[5];
};
struct Object_144806CF0_1
{
    long long _unk0x00[5];
};

extern char g_0000000148FAD6F4[];   // 0x0000000148FAD6F4
extern char g_0000000148FAD6F5[];   // 0x0000000148FAD6F5
extern int g_000000014902D480;   // 0x000000014902D480
int sub_0000000142A16E80(char*);   // 0x0000000142A16E80
void* sub_0000000143C94180(void*);   // 0x0000000143C94180
void sub_0000000144806E60(Object_1448071D0*, void*, int, int, void*);   // 0x0000000144806E60
void sub_0000000144807E80(void*, Object_144809C60);   // 0x0000000144807E80
// iblis: differs an object is passed by value
void* sub_000000014480A790(void*);   // 0x000000014480A790
void sub_000000014480BCC0(void*);   // 0x000000014480BCC0
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void sub_000000014480E730(void*, int);   // 0x000000014480E730
void sub_000000014480E770(void*, int);   // 0x000000014480E770
void sub_000000014480E7B0(void*, int);   // 0x000000014480E7B0
void sub_0000000144862F40(void*, void*, void*, unsigned char);   // 0x0000000144862F40
void* sub_0000000144CB8A50(void*);   // 0x0000000144CB8A50
void sub_0000000144CB8AA0(void*);   // 0x0000000144CB8AA0

// 0x0000000144806CF0
void sub_0000000144806CF0(void* pArg1, int nArg2)
{
    Object_144806CF0 tLocal1;
    sub_0000000144CB8A50(&tLocal1);
    sub_000000014480E730(&tLocal1, g_000000014902D480);
    sub_000000014480E770(&tLocal1, sub_0000000142A16E80((char*)"apft"));
    sub_000000014480E7B0(&tLocal1, nArg2);
    void* pLocal2 = sub_0000000143C94180(sub_000000014480D3B0(pArg1));
    Object_144806CF0_1 tLocal3;
    sub_0000000144807E80(&tLocal3, Object_144809C60((void*)((void*)sub_0000000144806E60), +pArg1, sub_000000014480A790(&tLocal1), &nArg2, g_0000000148FAD6F4, g_0000000148FAD6F5));
    sub_0000000144862F40(pLocal2, &tLocal1, &tLocal3, 1);
    sub_000000014480BCC0(&tLocal3);
    sub_0000000144CB8AA0(&tLocal1);
}
