// Returns the byte at +0x09 of the record it is given.

struct sub_0000000140A6AC50_Record
{
    char _unk0x00[0x09];
    unsigned char nField09;                          // +0x09
};

// 0x0000000140A6AC50
unsigned char sub_0000000140A6AC50(const sub_0000000140A6AC50_Record* pRecord)
{
    return pRecord->nField09;
}
