// Starting point from Iblis-2R, Release 0x14137C9B0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Serializes a small lite message: field 1 (a 32-bit varint), field 2 (a 64-bit varint) and field 3 (a string) when
// present, then the unknown fields' raw bytes.
struct String_1406DCD20
{
    char* pData;               // 0x00
    unsigned long long nSize;  // 0x08
};

struct Message_14137C9B0{void* pVtbl;void* pUnknownData;int nUnknownSize;char unknown14[0x30-0x14];unsigned int nHasBits;char unknown34[4];String_1406DCD20* pName;unsigned long long nValue;unsigned char bFlag;bool HasBit(int bit)const{return(nHasBits>>bit)&1;}};
void sub_00000001456DEC40(void* pTarget, int nValue);   // 0x00000001456DEC40
void sub_00000001409F1F00(void* pTarget, unsigned long long nValue);
void sub_00000001456E11F0(int nField, const String_1406DCD20* pValue, void* pOutput);   // 0x00000001456E11F0
void sub_00000001409F1B30(void* pTarget, void* pData, int nSize);

// 0x000000014559E070
void sub_000000014559E070(Message_14137C9B0* p,void* output){if(p->HasBit(0)){unsigned char value=p->bFlag;sub_00000001456DEC40(output,8);sub_00000001456DEC40(output,value!=0);}if(p->HasBit(1))sub_00000001456E11F0(2,p->pName,output);if(p->HasBit(2)){unsigned long long value=p->nValue;sub_00000001456DEC40(output,24);sub_00000001409F1F00(output,value);}sub_00000001409F1B30(output,p->pUnknownData,p->nUnknownSize);}
