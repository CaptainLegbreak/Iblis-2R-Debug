// Starting point from Iblis-2R, Release 0x1412722D0 (another build of the same source): right about what the function does, not about Debug's exact form.
// PCRE 8.3x JIT's byte_sequence_compare (pcre_jit_compile.c, BSD licence): gathers literal subject bytes
// into up to four-byte compares, folding in the other-case bit for caseless characters.

typedef int sljit_s32;
typedef long long sljit_sw;

struct Jump_1412679C0;
struct Compiler_1412679C0;
struct Node_141267930;
struct Context_141267930;
struct Context_14126A550;
struct Pool_141263620;

struct JumpView_1412722D0
{
    JumpView_1412722D0* pNext;              // 0x00
    unsigned long long nAddr;               // 0x08
    unsigned long long nFlags;              // 0x10
    Node_141267930* pLabel;                 // 0x18
};

struct JumpList_1412722D0
{
    JumpView_1412722D0* jump;               // 0x00
    JumpList_1412722D0* next;               // 0x08
};

struct Common_1412722D0
{
    Compiler_1412679C0* compiler;           // 0x00
    char pad08[0x4c - 0x08];
    int start_used_ptr;                     // 0x4c
    int hit_start;                          // 0x50
    char pad54[0x88 - 0x54];
    int mode;                               // 0x88
    char pad8c[0xe8 - 0x8c];
    Node_141267930* partialmatchlabel;      // 0xe8
    char padf0[0x130 - 0xf0];
    JumpList_1412722D0* partialmatch;       // 0x130
    char pad138[0x1ac - 0x138];
    int utf;                                // 0x1ac
};

int sub_0000000144F6C990(Compiler_1412679C0* pCompiler, sljit_s32 op, sljit_s32 dst, sljit_sw dstw, sljit_s32 src1, sljit_sw src1w, sljit_s32 src2, sljit_sw src2w);   // 0x0000000144F6C990
Jump_1412679C0* sub_0000000144F6D310(Compiler_1412679C0* pCompiler, sljit_s32 type, sljit_s32 src1, sljit_sw src1w, sljit_s32 src2, sljit_sw src2w);   // 0x0000000144F6D310
int sub_0000000144F6BFC0(Compiler_1412679C0* pCompiler, int nOp, int nDst, long long nDstw, int nSrc, long long nSrcw);   // 0x0000000144F6BFC0
void* sub_0000000144F79550(Pool_141263620* pPool, unsigned long long nSize);   // 0x0000000144F79550
Jump_1412679C0* sub_0000000144F6D1C0(Compiler_1412679C0* pCompiler, int nType);   // 0x0000000144F6D1C0
Node_141267930* sub_0000000144F6D0D0(Context_141267930* pContext);   // 0x0000000144F6D0D0

#define SLJIT_IMM                   0x40
#define SLJIT_MEM1(r)               (0x80 | (r))
#define SLJIT_SP                    14
#define TMP1                        1
#define STR_PTR                     13
#define SLJIT_MOV                   0x20
#define SLJIT_ADD                   0x60
#define SLJIT_EQUAL                 0
#define SLJIT_GREATER_EQUAL         3
#define SLJIT_JUMP                  24
#define JIT_COMPILE                 0
#define JIT_PARTIAL_SOFT_COMPILE    1
#define JIT_PARTIAL_HARD_COMPILE    2
#define JUMP_LABEL                  0x1
#define JUMP_ADDR                   0x2

#define OP1(op, dst, dstw, src, srcw) sub_0000000144F6BFC0(compiler, (op), (dst), (dstw), (src), (srcw))
#define OP2(op, dst, dstw, src1, src1w, src2, src2w) \
    sub_0000000144F6C990(compiler, (op), (dst), (dstw), (src1), (src1w), (src2), (src2w))
#define CMP(type, src1, src1w, src2, src2w) \
    reinterpret_cast<JumpView_1412722D0*>(sub_0000000144F6D310(compiler, (type), (src1), (src1w), (src2), (src2w)))
#define LABEL() sub_0000000144F6D0D0(reinterpret_cast<Context_141267930*>(compiler))

static inline void sljit_set_label(JumpView_1412722D0* jump, Node_141267930* label)
{
    if (jump && label) {
        jump->nFlags &= ~JUMP_ADDR;
        jump->nFlags |= JUMP_LABEL;
        jump->pLabel = label;
    }
}

#define JUMP(type) reinterpret_cast<JumpView_1412722D0*>(sub_0000000144F6D1C0(compiler, (type)))
#define JUMPTO(type, label) sljit_set_label(JUMP(type), (label))

static inline void add_jump(Compiler_1412679C0* compiler, JumpList_1412722D0** list, JumpView_1412722D0* jump)
{
    JumpList_1412722D0* list_item = 0;
    if (*(int*)compiler == 0)
        list_item = (JumpList_1412722D0*)sub_0000000144F79550(reinterpret_cast<Pool_141263620*>(compiler), sizeof(JumpList_1412722D0));
    if (list_item)
    {
        list_item->next = *list;
        list_item->jump = jump;
        *list = list_item;
    }
}

#define JUMPHERE(jump) sljit_set_label((jump), LABEL())

typedef unsigned char pcre_uchar;
typedef int BOOL;

struct CompareContext_1412722D0
{
    int length;                             // 0x00
    int sourcereg;                          // 0x04
    int ucharptr;                           // 0x08
    union {
        int asint;
        unsigned short asushort;
        unsigned char asbyte;
        unsigned char asuchars[4];
    } c;                                    // 0x0c
    union {
        int asint;
        unsigned short asushort;
        unsigned char asbyte;
        unsigned char asuchars[4];
    } oc;                                   // 0x10
};

extern const unsigned char g_000000014935DF20[];   // 0x000000014935DF20
BOOL sub_0000000144F7A970(Common_1412722D0* common, pcre_uchar* cc);   // 0x0000000144F7A970
unsigned int sub_0000000144F7AD00(Common_1412722D0* common, pcre_uchar* cc);   // 0x0000000144F7AD00

#define PRIV_utf8_table4 g_000000014935DF20
#define HAS_EXTRALEN(c) ((c) >= 0xc0)
#define GET_EXTRALEN(c) (PRIV_utf8_table4[(c) & 0x3f])
#define TMP2 3
#define SLJIT_MOV_U8 0x21
#define SLJIT_MOV_U16 0x23
#define SLJIT_MOV_S32 0x26
#define SLJIT_OR 0x66
#define SLJIT_NOT_EQUAL 1

// 0x0000000144F85610
pcre_uchar* sub_0000000144F85610(Common_1412722D0* common, BOOL caseless, pcre_uchar* cc,
    CompareContext_1412722D0* context, JumpList_1412722D0** backtracks)
{
    Compiler_1412679C0* compiler = common->compiler;
    unsigned int othercasebit = 0;
    pcre_uchar* othercasechar = 0;
    int utflength;

    if (caseless && sub_0000000144F7A970(common, cc))
    {
        othercasebit = sub_0000000144F7AD00(common, cc);
        // Extracting bit difference info.
        othercasechar = cc + (othercasebit >> 8);
        othercasebit &= 0xff;
    }

    if (context->sourcereg == -1)
    {
        if (context->length >= 4)
            OP1(SLJIT_MOV_S32, TMP1, 0, SLJIT_MEM1(STR_PTR), -context->length);
        else if (context->length >= 2)
            OP1(SLJIT_MOV_U16, TMP1, 0, SLJIT_MEM1(STR_PTR), -context->length);
        else
            OP1(SLJIT_MOV_U8, TMP1, 0, SLJIT_MEM1(STR_PTR), -context->length);
        context->sourcereg = TMP2;
    }

    utflength = 1;
    if (common->utf && HAS_EXTRALEN(*cc))
        utflength += GET_EXTRALEN(*cc);

    do
    {
        context->length -= 1;

        // Unaligned read is supported.
        if (othercasebit != 0 && othercasechar == cc)
        {
            context->c.asuchars[context->ucharptr] = *cc | othercasebit;
            context->oc.asuchars[context->ucharptr] = othercasebit;
        }
        else
        {
            context->c.asuchars[context->ucharptr] = *cc;
            context->oc.asuchars[context->ucharptr] = 0;
        }
        context->ucharptr++;

        if (context->ucharptr >= 4 || context->length == 0 || (context->ucharptr == 2 && context->length == 1))
        {
            if (context->length >= 4)
                OP1(SLJIT_MOV_S32, context->sourcereg, 0, SLJIT_MEM1(STR_PTR), -context->length);
            else if (context->length >= 2)
                OP1(SLJIT_MOV_U16, context->sourcereg, 0, SLJIT_MEM1(STR_PTR), -context->length);
            else if (context->length >= 1)
                OP1(SLJIT_MOV_U8, context->sourcereg, 0, SLJIT_MEM1(STR_PTR), -context->length);
            context->sourcereg = context->sourcereg == TMP1 ? TMP2 : TMP1;

            switch (context->ucharptr)
            {
            case 4:
                if (context->oc.asint != 0)
                    OP2(SLJIT_OR, context->sourcereg, 0, context->sourcereg, 0, SLJIT_IMM, context->oc.asint);
                add_jump(compiler, backtracks, CMP(SLJIT_NOT_EQUAL, context->sourcereg, 0, SLJIT_IMM, context->c.asint | context->oc.asint));
                break;

            case 2:
                if (context->oc.asushort != 0)
                    OP2(SLJIT_OR, context->sourcereg, 0, context->sourcereg, 0, SLJIT_IMM, context->oc.asushort);
                add_jump(compiler, backtracks, CMP(SLJIT_NOT_EQUAL, context->sourcereg, 0, SLJIT_IMM, context->c.asushort | context->oc.asushort));
                break;

            case 1:
                if (context->oc.asbyte != 0)
                    OP2(SLJIT_OR, context->sourcereg, 0, context->sourcereg, 0, SLJIT_IMM, context->oc.asbyte);
                add_jump(compiler, backtracks, CMP(SLJIT_NOT_EQUAL, context->sourcereg, 0, SLJIT_IMM, context->c.asbyte | context->oc.asbyte));
                break;

            default:
                break;
            }
            context->ucharptr = 0;
        }

        cc++;
        utflength--;
    }
    while (utflength > 0);

    return cc;
}
