#ifndef _GOOROOM_FEEDBACK_APP_WINDOW_H_
#define _GOOROOM_FEEDBACK_APP_WINDOW_H_

#include <gtk/gtk.h>
#include <glib-object.h>

G_BEGIN_DECLS

//#define GOOROOM_FEEDBACK_APP_FEEDBACK_APP_WINDOW_TYPE (gooroom_feedback_app_window_get_type ())


//G_DECLARE_FINAL_TYPE (GooroomFeedbackAppWindow, gooroom_feedback_app_window, GOOROOM_FEEDBACK, APP_FEEDBACK_APP_WINDOW, GtkApplicationWindow)

//GooroomFeedbackAppWindow *gooroom_feedback_app_window_new (GtkApplication *app);

#define GOOROOM_TYPE_FEEDBACK_APP_WINDOW            (gooroom_feedback_app_window_get_type ())
#define GOOROOM_FEEDBACK_APP_WINDOW(obj)            (G_TYPE_CHECK_INSTANCE_CAST ((obj), GOOROOM_TYPE_FEEDBACK_APP_WINDOW, GooroomFeedbackAppWindow))
#define GOOROOM_FEEDBACK_APP_WINDOW_CLASS(klass)    (G_TYPE_CHECK_CLASS_CAST ((klass),  GOOROOM_TYPE_FEEDBACK_APP_WINDOW, GooroomFeedbackAppWindowClass))
#define GOOROOM_IS_FEEDBACK_APP_WINDOW(obj)         (G_TYPE_CHECK_INSTANCE_TYPE ((obj), GOOROOM_TYPE_FEEDBACK_APP_WINDOW))
#define GOOROOM_IS_FEEDBACK_APP_WINDOW_CLASS(klass) (G_TYPE_CHECK_CLASS_TYPE ((klass),  GOOROOM_TYPE_FEEDBACK_APP_WINDOW))
#define GOOROOM_FEEDBACK_APP_WINDOW_GET_CLASS(obj)  (G_TYPE_INSTANCE_GET_CLASS ((obj),  GOOROOM_TYPE_FEEDBACK_APP_WINDOW, GooroomFeedbackAppWindowClass))

typedef struct _GooroomFeedbackAppWindow GooroomFeedbackAppWindow;
typedef struct _GooroomFeedbackAppWindowClass GooroomFeedbackAppWindowClass;
typedef struct _GooroomFeedbackAppWindowPrivate GooroomFeedbackAppWindowPrivate;


struct _GooroomFeedbackAppWindow {
  GtkApplicationWindow __parent__;

  GooroomFeedbackAppWindowPrivate *priv;
};

struct _GooroomFeedbackAppWindowClass {
  GtkApplicationWindowClass __parent_class__;
};


GType                      gooroom_feedback_app_window_get_type (void) G_GNUC_CONST;

GooroomFeedbackAppWindow  *gooroom_feedback_app_window_new      (GtkApplication *application);


G_END_DECLS

#endif
