// The node's scale times all its ancestors' scales.
struct sub_0000000140154A50_Node
{
    char unk0x00[0x30];                    // +0x00
    sub_0000000140154A50_Node* pParent;    // +0x30
    char unk0x38[0x48];                    // +0x38
    float fScale;                          // +0x80
};

namespace
{
// The verified callee, kept in this unit so the compiler knows which registers it leaves alone, as LTCG did.

__declspec(noinline) float sub_0000000140154A50(sub_0000000140154A50_Node* pNode)
{
    return (pNode->pParent ? sub_0000000140154A50(pNode->pParent) : 1.0f) * pNode->fScale;
}
}

struct UI { char aUnk00[0x30]; sub_0000000140154A50_Node* pNode; char aUnk38[0x48]; float fScale; };
extern UI* g_0000000141E076A8;
struct Unit_14019F160 { char aUnk00[0xDC]; int nValue; };
float GetScale_14019F160();   // 0x000000014158F060

// The unit value times the global scale (1 when there is none): the scale node chain times the global factor.
// 0x000000014073B750
float sub_000000014073B750(Unit_14019F160* pUnit)
{
    return (float)pUnit->nValue * GetScale_14019F160();
}
