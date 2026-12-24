// A list head constructor: both links point back at the head itself.

class sub_0000000142A3C040
{
public:
    sub_0000000142A3C040();

    sub_0000000142A3C040* m_pNext;  // +0x00
    sub_0000000142A3C040* m_pPrev;  // +0x08
};

// 0x0000000142A3C040
sub_0000000142A3C040::sub_0000000142A3C040()
{
    m_pNext = this;
    m_pPrev = this;
}
