// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416CC2E0;
struct Object_1416CC2E0
{
    void* _unk0x00[5];
};

extern char g_000000014ABD76A0[];   // 0x000000014ABD76A0
// iblis: differs only its bytes are used here
extern int g_000000014ABD76A8;   // 0x000000014ABD76A8
extern char g_000000014ABD7838[];   // 0x000000014ABD7838
// iblis: differs only its bytes are used here
bool sub_0000000140336690();   // 0x0000000140336690
void sub_00000001403367D0(bool);   // 0x00000001403367D0
bool sub_00000001416CCE60(void*, int);   // 0x00000001416CCE60
void sub_00000001416CD0B0(void*, int, void*, void*, void*, void*);   // 0x00000001416CD0B0
void* sub_00000001416CE220(void*, void*);   // 0x00000001416CE220
void sub_00000001436F0A80();   // 0x00000001436F0A80
void sub_0000000143E925F0(int, int);   // 0x0000000143E925F0

// 0x00000001416CC2E0
int sub_00000001416CC2E0(int nArg1)
{
    g_000000014ABD76A8 = 1;
    sub_00000001436F0A80();
    sub_00000001403367D0(sub_0000000140336690());
    Object_1416CC2E0 tLocal2;
    void* pLocal1 = &tLocal2;
    if (!sub_00000001416CCE60(sub_00000001416CE220(pLocal1, (void*)sub_00000001416CD0B0), nArg1))
    {
        return 0;
    }
    sub_0000000143E925F0(0x8000000, 0x100000);
    *(long long*)g_000000014ABD76A0 = 0;
    *(long long*)g_000000014ABD7838 = 0;
    return 1;
}
