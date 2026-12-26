# 0x14036A7E0 notes

Verifier sent back the first submission because it used `*(volatile unsigned int*)&...->n70` without saying what ordinary code was tried.

Ordinary code tried first:
- Named `Object_14036A7E0* pLocal2 = ...->operator->()` with `pLocal2->n0C > (...)->operator->()->n70`: 8 bytes differ at +0x48 (ours loads the saved pointer before the `n70` load).
- Swapped comparison operands, local copies, casts/unsigned and declaration-order variants: the two loads stay in the wrong order or the frame grows.
- One expression with both calls, `(...)->operator->()->n0C > (...)->operator->()->n70`, gives EQUAL 183 bytes without `volatile`; this is the submitted form.

Case 2 uses `int nLocal4 = 1000; int nLocal5 = ...->n70; int* pLocal6 = &nLocal5;` and compares the second call's `n0C` with `(unsigned int)(*pLocal6 + 1000)`, matching the target's [rsp+0x24]/[rsp+0x28]/[rsp+0x38] slots.
