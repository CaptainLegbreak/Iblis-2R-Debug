// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435472B0;
struct Object_14358DE20;
struct Object_14358DE20
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000143544970(void*);   // 0x0000000143544970
int sub_00000001435471D0(void*);   // 0x00000001435471D0
// iblis: differs the caller keeps 4 bytes
void sub_00000001437C6440(Object_1435472B0*, unsigned int, void*, int);   // 0x00000001437C6440

// 0x000000014358DE20
void sub_000000014358DE20(void* pArg1, void* pArg2)
{
    sub_00000001437C6440((Object_1435472B0*)pArg1, (unsigned int)(long long)sub_00000001435471D0(pArg1), &((Object_14358DE20*)sub_0000000143544970(pArg2))->n00, sub_00000001435471D0(pArg2));
}
