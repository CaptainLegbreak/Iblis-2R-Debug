// PCRE 8.3x JIT's flush_stubs (pcre_jit_compile.c, BSD licence): for every stack-allocation stub, places a label on
// its entry jump, emits a fast call to the shared stack-allocation routine (queued on the common stackalloc list) and
// a jump back to the stub's return label, then empties the stub list. sljit_set_label is written out inline.

struct Pool_141263620;
struct Context_141267930;
struct Compiler_1412679C0;
struct Node_141267930;
struct Jump_1412679C0;

void* sub_0000000144F79550(Pool_141263620* pPool, unsigned long long nSize);   // 0x0000000144F79550
Node_141267930* sub_0000000144F6D0D0(Context_141267930* pContext);   // 0x0000000144F6D0D0
Jump_1412679C0* sub_0000000144F6D1C0(Compiler_1412679C0* pCompiler,int nType);   // 0x0000000144F6D1C0

struct Compiler_14126A450
{
    int nError;                             // 0x00
};

struct JumpDesc_14126A450
{
    void* pNext;                            // 0x00
    unsigned long long nAddr;               // 0x08
    unsigned long long nFlags;              // 0x10
    Node_141267930* pLabel;                 // 0x18
};

struct JumpList_14126A450
{
    Jump_1412679C0* pJump;                  // 0x00
    JumpList_14126A450* pNext;              // 0x08
};

struct Stub_14126A450
{
    Jump_1412679C0* pStart;                 // 0x00
    Node_141267930* pQuit;                  // 0x08
    Stub_14126A450* pNext;                  // 0x10
};

struct Common_14126A450
{
    Compiler_14126A450* pCompiler;          // 0x00
    char pad08[0x110 - 0x08];
    Stub_14126A450* pStubs;                 // 0x110
    char pad118[0x160 - 0x118];
    JumpList_14126A450* pStackAlloc;        // 0x160
};

#define JUMP_LABEL          0x1
#define JUMP_ADDR           0x2
#define SLJIT_JUMP          24
#define SLJIT_FAST_CALL     25

void set_label(Jump_1412679C0* jump, Node_141267930* label);   // 0x0000000144F6D520

void add_jump(Compiler_14126A450* compiler, JumpList_14126A450** list, Jump_1412679C0* jump);   // 0x0000000144F79550

// 0x0000000144F79650
void sub_0000000144F79650(Common_14126A450* common)
{
    Compiler_14126A450* compiler = common->pCompiler;
    Stub_14126A450* list_item = common->pStubs;

    while (list_item) {
        set_label(list_item->pStart, sub_0000000144F6D0D0(reinterpret_cast<Context_141267930*>(compiler)));
        add_jump(compiler, &common->pStackAlloc, sub_0000000144F6D1C0(reinterpret_cast<Compiler_1412679C0*>(compiler), SLJIT_FAST_CALL));
        set_label(sub_0000000144F6D1C0(reinterpret_cast<Compiler_1412679C0*>(compiler), SLJIT_JUMP), list_item->pQuit);
        list_item = list_item->pNext;
    }
    common->pStubs = nullptr;
}
