# Announcement-for-a-custom-picom-fork
So I'm gonna be making a picom fork for the first time and it's with a custom backend, the virpipe backend

This backend uses a VirGL server to get Graphics Acceleration without a SegFault on Unrooted Termux cuz SELinux doesnt allow access to /dev/dri/*

This backend will use VTest Commands to get Access to the .virgl_test socket file to make picom smoother.

ive added some beta code for picom in this repo
# If u have any tips just tell me them in the issues tab of this repo! (⁠・⁠∀⁠・⁠)
