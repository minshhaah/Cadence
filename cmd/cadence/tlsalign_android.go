//go:build android && cgo

package main

/*
void cadence_tls_alignment_touch(void);
*/
import "C"

func init() {
	C.cadence_tls_alignment_touch()
}
