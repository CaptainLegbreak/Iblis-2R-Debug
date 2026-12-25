// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14321DEE0;
struct Object_14321E0D0;
struct Object_14321E0D0
{
    char _unk0x00[0x320];
    void* p320;                         // 0x320
};

int sub_000000014321DBF0(void*, int, int);   // 0x000000014321DBF0
int sub_000000014321DC60(void*, int, int);   // 0x000000014321DC60
int sub_000000014321DCE0(void*, int, int);   // 0x000000014321DCE0
int sub_000000014321DD60(void*, int, int);   // 0x000000014321DD60
int sub_000000014321DDE0(void*, int, int);   // 0x000000014321DDE0
int sub_000000014321DE60(void*, int, int);   // 0x000000014321DE60
int sub_000000014321DEE0(Object_14321DEE0*, int, int);   // 0x000000014321DEE0
void sub_000000014321DFD0(void*, int, int);   // 0x000000014321DFD0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x000000014321E0D0
void sub_000000014321E0D0(Object_14321E0D0* pArg1, unsigned char nArg2)
{
    switch ((int)nArg2)
    {
    case 5:
        pArg1->p320 = (void*)sub_000000014321DBF0;
        break;
    case 1:
        pArg1->p320 = (void*)sub_000000014321DC60;
        break;
    case 4:
        pArg1->p320 = (void*)sub_000000014321DDE0;
        break;
    case 3:
        pArg1->p320 = (void*)sub_000000014321DD60;
        break;
    case 0:
        pArg1->p320 = (void*)sub_000000014321DCE0;
        break;
    case 2:
        pArg1->p320 = (void*)sub_000000014321DE60;
        break;
    case 6:
        pArg1->p320 = (void*)sub_000000014321DEE0;
        break;
    case 7:
        pArg1->p320 = (void*)sub_000000014321DFD0;
    }
}
